#ifndef Acc_Point
#define Acc_Point

#include <string>
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
class AccessPoint{
    private:
        string apId;
        string model;
        string building;
        int installationYear;
        double maxThroughputMbps;
        double coverageRadiusM;
        bool isOffline;

    public:
        AccessPoint();
        AccessPoint(string,string,string,int,double,double,bool);
        AccessPoint(const AccessPoint&);

        string getApId();
        string getModel();
        string getBuilding();
        int getInstallationYear();
        double getMaxThroughputMbps();
        double getCoverageRadiusM();
        bool getIsOffline();

        void setApId(string);
        void setModel(string);
        void setBuilding(string);
        void setInstallationYear(int);
        void setMaxThroughputMbps(double);
        void setCoverageRadiusM(double);
        void setIsOffline(bool);

        void connect();
        virtual string getType();
        virtual void printInfo();

};

#endif