#include "CampusNetwork.h"

CampusNetwork::CampusNetwork(string name_,int maxx_c):name(name_),,accessPoints(vector<AccessPoint*>()){
    MAX_ACCESS_POINTS=maxx_c;
}

void CampusNetwork::listAccessPoints(){
    for(AccessPoint i:accessPoints){
        cout<<endl<<"----------------------------------------------------"<<endl;
        i.printInfo();
    }
}

void CampusNetwork::addAccessPoint(AccessPoint acc){
    if(searchAccessPointById()!=-1){
        accessPoints.push_back(acc)
    }
}

int CampusNetwork::searchAccessPointById(string id){
    for(int i=0;i<accessPoints.size();i++){
        if(isEqual(id,accessPoints[i].getApId())){
            return i;
        }
    }
    return -1;
}

void CampusNetwork::removeAccessPointById(string id){
    place=searchAccessPointById(id);
    if(place!=-1){
        else accessPoints[place]=NULL;
    }
}
double CampusNetwork::averageThroughputByType(string type){
    int count;
    double avg;
    for(AccessPoint i: accessPoints){
        if(isEqual(i.getType(),type)){
            avg+=i.getMaxThroughputMbps;
            count++;
        }
    if (count!=0){avg/=count;}
   return avg;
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