#include "OutdoorAccessPoint.h"
OutdoorAccessPoint::OutdoorAccessPoint():AccessPoint(),mastHeightM(){}
OutdoorAccessPoint::OutdoorAccessPoint(string id,string mod,string build ,int year,double mbps,double rad,bool off,int height):AccessPoint(id,mod,build,year,mbps,rad,off),mastHeightM(height){}
OutdoorAccessPoint::OutdoorAccessPoint(const OutdoorAccessPoint& acc):AccessPoint(acc),mastHeightM(acc.mastHeightM){}
int OutdoorAccessPoint::getMastHeightM(){
    return mastHeightM  ;
}
void OutdoorAccessPoint::setMastHeightM(int height){
    mastHeightM=height;
}
string OutdoorAccessPoint::getType(){
    return "outdoor";
}

void OutdoorAccessPoint::printInfo(){
    cout<<"Accesspoint of "<<this->getType()<<" type :"<<endl
    <<"Access point id : "<< getApId() <<endl
    <<"Model : "<< getModel()<<endl
    <<"Building : "<< getBuilding()<<endl
    <<"Installed in : "<< getInstallationYear()<<endl
     <<"Height : "<<mastHeightM<<" m"<<endl
    <<"Max throughput : "<<getMaxThroughputMbps()<<endl
    <<"Coverage radius : "<< getCoverageRadiusM()<<" m"<<endl;
    if(getIsOffline()){
        cout<<"This accesspoint is offline"<<endl;
    }
     else{
        cout<<"This accesspoint is online"<<endl;
    }
}
   
    