#include "TimeSeriesDataset.h"

TimeSeriesDataset::TimeSeriesDataset(bool z, bool t):znormalize(z),isTrain(t),data(vector<vector<double>>{}),labels(vector<int>{}),maxLength(),numberOfSamples(){}
void TimeSeriesDataset::addTimeSeries(vector<double> serie,int label){
    vector<double> serief;
    if (znormalize){
        double avg;
        for(int i=0;i<serie.size();i++){
            avg+=serie[i];
        }
        avg/=serie.size();
        double ect;
        for(int i=0;i<serie.size();i++){
            ect+=(serie[i]-avg)*(serie[i]-avg);
        }
        ect=sqrt(ect/serie.size());
        for(int i=0;i<serie.size();i++){
            serief[i]=(serie[i]-avg)/ect;
        }
    }
    else{serief=serie;}
    data.push_back(serief);
    numberOfSamples++;
    labels.push_back(label);
    if (serie.size()>maxLength){maxLength=serie.size();}
}
void TimeSeriesDataset::addTimeSeries(vector<double> serie){
    vector<double> serief;
    if (znormalize){
        double avg;
        for(int i=0;i<serie.size();i++){
            avg+=serie[i];
        }
        avg/=serie.size();
        double ecart=0;//modifier
        for(int i=0;i<serie.size();i++){
            ecart+=(serie[i]-avg)*(serie[i]-avg);
        }
        double ect=sqrt(ecart/serie.size());
        for(int i=0;i<serie.size();i++){
            serief[i]=(serie[i]-avg)/ect;
        }
    }
    else{serief=serie;}
    data.push_back(serief);
    numberOfSamples++;
    if (serie.size()>maxLength){maxLength=serie.size();}
}

int TimeSeriesDataset::getNumberOfSamples() const{
    return numberOfSamples;
}

vector<vector<double>> TimeSeriesDataset::getData() const{
    return data;
}

vector<int> TimeSeriesDataset::getLabels() const{
    return labels;
}