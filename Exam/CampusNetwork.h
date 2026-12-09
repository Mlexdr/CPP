#ifndef Camp_Net
#define Camp_Net
#include "AccessPoint.h"
#include "IndoorAccessPoint.h"
#include "OutDoorAccessPoint.h"
#include "HighDensityAccessPoint.h"

class CampusNetwork{
    private:
        string name;
        static int MAX_ACCESS_POINTS;
        vector <AccessPoint*> accessPoints;
    public:
        CampusNetwork(string, int);
        void listAccessPoints();
        void addAccessPoint();
        AccessPoint searchAccessPointById(string);
        void removeAccessPointById(string);
        double averageThroughputByType(string);

};  
#endif