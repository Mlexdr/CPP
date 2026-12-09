#ifndef High_on_Acc_Point
#define High_on_Acc_Point
#include "AccessPoint.h"
class HighDensityAccessPoint : public AccessPoint{
    private:
        int maxClients;
    public:
        HighDensityAccessPoint();
        HighDensityAccessPoint(string,string,string,int,double,double,bool,int);
        HighDensityAccessPoint(const HighDensityAccessPoint& );
        string getType();
        void printInfo();
        int getMaxClient();
        void setMaxClient(int);
};  
#endif