#ifndef Out_Acc_Point
#define Out_Acc_Point
#include "AccessPoint.h"
class OutdoorAccessPoint : public AccessPoint{
    private:
        int mastHeightM;
    public:
        OutdoorAccessPoint();
        OutdoorAccessPoint(string,string,string,int,double,double,bool,int);
        OutdoorAccessPoint(const OutdoorAccessPoint& );
        string getType();
        void printInfo();
        int getMastHeightM();
        void setMastHeightM(int);
};  
#endif