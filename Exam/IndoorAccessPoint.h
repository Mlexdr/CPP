#ifndef In_Acc_Point
#define In_Acc_Point
#include "AccessPoint.h"
class IndoorAccessPoint : public AccessPoint{
    private:
        int roomCount;
    public:
        IndoorAccessPoint();
        IndoorAccessPoint(string,string,string,int,double,double,bool,int);
        IndoorAccessPoint(const IndoorAccessPoint& );
        string getType();
        void printInfo();
        int getRoomCount();
        void setRoomCount(int);
};
#endif