#include "AccessPoint.h"

AccessPoint::AccessPoint():apId(),model(),building(),installationYear(),maxThroughputMbps(),coverageRadiusM(),isOffline(){}
AccessPoint::AccessPoint(string id,string mod,string build,int year,double mbps,double rad,bool off):apId(id),model(mod),building(build),installationYear(year),maxThroughputMbps(mbps),coverageRadiusM(rad),isOffline(off){}
AccessPoint::AccessPoint(const AccessPoint& acc):apId(acc.apId),model(acc.model),building(acc.building),installationYear(acc.installationYear),maxThroughputMbps(acc.maxThroughputMbps),coverageRadiusM(acc.coverageRadiusM),isOffline(acc.isOffline){}

string AccessPoint::getApId(){
    return apId;
}
string AccessPoint::getModel(){
    return model;
}
string AccessPoint::getBuilding(){
    return building;
}
int AccessPoint::getInstallationYear(){
    return installationYear;
}
double AccessPoint::getMaxThroughputMbps(){
    return maxThroughputMbps;
}
double AccessPoint::getCoverageRadiusM(){
    return coverageRadiusM;
}
bool AccessPoint::getIsOffline(){
    return isOffline;
}

void AccessPoint::setApId(string id){
    apId=id;
}
void AccessPoint::setModel(string mod){
    model=mod;
}
void AccessPoint::setBuilding(string build){
    building=build;
}
void AccessPoint::setInstallationYear(int year){
    installationYear= year;
}
void AccessPoint::setMaxThroughputMbps(double mbps){
    maxThroughputMbps=mbps;
}
void AccessPoint::setCoverageRadiusM(double rad){
    coverageRadiusM=rad;
}
void AccessPoint::setIsOffline(bool off){
    isOffline=off;
}


void AccessPoint::connect(){
    if(isOffline){
        cout<<"Access point "<<apId<<" is offline"<<endl;
    }
    else{
        cout<<"Connecting to "<<apId<<" at "<<maxThroughputMbps<<" Mbps"<<endl;
    }
}

string AccessPoint::getType(){
    return "unknown";
}

void AccessPoint::printInfo(){
    cout<<"Accesspoint of "<<this->getType()<<" type :"<<endl
    <<"Access point id : "<< apId <<endl
    <<"Model : "<< model<<endl
    <<"Building : "<< building<<endl
    <<"Installed in : "<< installationYear<<endl
    <<"Max throughput : "<<maxThroughputMbps<<endl
    <<"Coverage radius : "<< coverageRadiusM<<" m"<<endl;
    if(isOffline){
        cout<<"This accesspoint is offline"<<endl;
    }
     else{
        cout<<"This accesspoint is online"<<endl;
    }
}
