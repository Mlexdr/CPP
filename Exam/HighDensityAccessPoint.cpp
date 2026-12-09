#include "HighDensityAccessPoint.h"
HighDensityAccessPoint::HighDensityAccessPoint():AccessPoint(),mastHeightM(){}
HighDensityAccessPoint::HighDensityAccessPoint(string id,string mod,string build ,int year,double mbps,double rad,bool off,int cli):AccessPoint(id,mod,build,year,mbps,rad,off),maxClients(cli){}
HighDensityAccessPoint::HighDensityAccessPoint(const HighDensityAccessPoint& acc):AccessPoint(acc),maxClients(acc.maxClient){}
int HighDensityAccessPoint::getMaxClient(){
    return mastHeightM  ;
}
void HighDensityAccessPoint::setMaxClient(int cli){
    maxClients=cli;
}
string HighDensityAccessPoint::getType(){
    return "high density";
}

void HighDensityAccessPoint::printInfo(){
    cout<<"Accesspoint of "<<this->getType()<<" type :"<<endl
    <<"Access point id : "<< getApId() <<endl
    <<"Model : "<< getModel()<<endl
    <<"Building : "<< getBuilding()<<endl
    <<"Installed in : "<< getInstallationYear()<<endl
    <<"Maximum number of clients: "<<getMaxClients()<<endl
    <<"Max throughput : "<<getMaxThroughputMbps()<<endl
    <<"Coverage radius : "<< getCoverageRadiusM()<<" m"<<endl;
    if(getIsOffline()){
        cout<<"This accesspoint is offline"<<endl;
    }
     else{
        cout<<"This accesspoint is online"<<endl;
    }
}
