#include "KNN.h"


double euclidean_distance(const vector<double> x,const vector<double> y){
    double res;
   
    for(int i=0;i<x.size();i++){
        res+=(x[i]-y[i])*(x[i]-y[i]);
    }
    return sqrt(res);
}
double dtw(const vector<double> x,const vector<double> y){
    int L=x.size();
    vector<vector<double>> D(L+1,vector<double>(L+1));
    D[0][0]=0;
    for(int i=1;i<=L;i++){
        D[i][0]=INFINITY;
    }
    for(int j=1;j<=L;j++){
        D[0][j]=INFINITY;
    }
    for(int i=1;i<=L;i++){
        for(int j=1;j<=L;j++){
            double d=(x[i-1]-y[j-1])*(x[i-1]-y[j-1]);
            D[i][j]=d+min(D[i-1][j],
                           min(D[i][j-1],
                               D[i-1][j-1]));
        }
    }
    return sqrt(D[L][L]);
}
vector<double> sort(const vector<double>& v){
    if (v.size() <= 1)
        return v;

    int milieu = v.size() / 2;

    vector<double> gauche(v.begin(), v.begin() + milieu);
    vector<double> droite(v.begin() + milieu, v.end());

    gauche = sort(gauche);
    droite = sort(droite);

    vector<double> resultat;
    int i = 0, j = 0;

    while (i < gauche.size() && j < droite.size()){
        if (gauche[i] < droite[j])
            resultat.push_back(gauche[i++]);
        else
            resultat.push_back(droite[j++]);
    }

    while (i < gauche.size())
        resultat.push_back(gauche[i++]);

    while (j < droite.size())
        resultat.push_back(droite[j++]);

    return resultat;
}
int find(const vector<double>& v, double valeur){
    for (int i = 0; i < v.size(); i++){
        if (v[i] == valeur)
            return i;
    }


    return -1; 
}
map<int,int> countFrequencyOptimal(const vector<int>& numbers){
    map<int,int> result={};
    for(int i:numbers){
        result[i]+=1;
    }
    return result;
}
int maxKey(map<int, int>& m) {
    if (m.empty())
        return -1;

    int key =-1;
    int max =-1;

    for (const auto& entry : m)
    {
        if (entry.second > max)
        {
            max = entry.second;
            key = entry.first;
        }
    }

    return key;
} 
bool isEqual(const string& a,const string& b){
    if(a.length()!=b.length()){return false;}
    for(int i=0;i<a.length();i++){
        if(a[i]!=b[i]){
            return false;
        };
    }
    return true;
    
}

KNN_::KNN_(int a,std::string b):k(a),similarity_measure(b){}
double KNN_::evaluate(TimeSeriesDataset pred,TimeSeriesDataset test, vector<int> ground){
    vector<vector<double>> testData=test.getData();
    vector<vector<double>> predData=pred.getData();
    double x;
    vector<int> truth;
    vector<int> labels=pred.getLabels();
    vector<int> k_neighbors_lab;
    vector<double> k_neighbors;
    vector<double> k_neighbors_sorted;
    vector<int> neet;
    map<int,int> freq;

    if (isEqual(similarity_measure,"euclidean_distance")){
        for(int i=0;i<test.getNumberOfSamples();i++){
            k_neighbors={};
            neet={};
            for(int j=0;j<pred.getNumberOfSamples();j++){

                    k_neighbors.push_back(euclidean_distance(testData[i],predData[j]));
            }
            k_neighbors_sorted=sort(k_neighbors);
            for(int i=0;i<k_neighbors.size();i++){
               
            }
            for(int h=0;h<k;h++){
                neet.push_back(labels[find(k_neighbors,k_neighbors_sorted[h])]);
            }

            freq=countFrequencyOptimal(neet);
            truth.push_back(maxKey(freq));

        }
    }   if (isEqual(similarity_measure,"dtw")){
        for(int i=0;i<test.getNumberOfSamples();i++){
            k_neighbors={};
            neet={};
            for(int j=0;j<pred.getNumberOfSamples();j++){

                    k_neighbors.push_back(dtw(testData[i],predData[j]));
            }
            k_neighbors_sorted=sort(k_neighbors);
            for(int i=0;i<k_neighbors.size();i++){
            }
            for(int h=0;h<k;h++){
                neet.push_back(labels[find(k_neighbors,k_neighbors_sorted[h])]);
            }

            freq=countFrequencyOptimal(neet);
            truth.push_back(maxKey(freq));

        }
    }   
    for (int i=0;i<ground.size();i++){
        if(ground[i]==truth[i]){x+=1;}
    }
    return x/test.getNumberOfSamples();
}
