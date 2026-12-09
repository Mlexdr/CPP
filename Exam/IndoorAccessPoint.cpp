#include "IndoorAccessPoint.h"
IndoorAccessPoint::IndoorAccessPoint():AccessPoint(),roomCount(){}
IndoorAccessPoint::IndoorAccessPoint(string id,string mod,string build ,int year,double mbps,double rad,bool off,int room):AccessPoint(id,mod,build,year,mbps,rad,off),roomCount(room){}
IndoorAccessPoint::IndoorAccessPoint(const IndoorAccessPoint& acc):AccessPoint(acc),roomCount(acc.roomCount){}
int IndoorAccessPoint::getRoomCount(){
    return roomCount;
}
void IndoorAccessPoint::setRoomCount(int room){
    roomCount=room;
}
string IndoorAccessPoint::getType(){
    return "indoor";
}

void IndoorAccessPoint::printInfo(){
    cout<<"Accesspoint of "<<this->getType()<<" type :"<<endl
    <<"Access point id : "<< getApId() <<endl
    <<"Model : "<< getModel()<<endl
    <<"Building : "<< getBuilding()<<endl
    <<"Installed in : "<< getInstallationYear()<<endl
    <<"Number of rooms : "<<roomCount<<endl
    <<"Max throughput : "<<getMaxThroughputMbps()<<endl
    <<"Coverage radius : "<< getCoverageRadiusM()<<" m"<<endl;
    if(getIsOffline()){
        cout<<"This accesspoint is offline"<<endl;
    }
     else{
        cout<<"This accesspoint is online"<<endl;
    }
}

