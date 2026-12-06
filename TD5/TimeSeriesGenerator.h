#ifndef Time_Series_G
#define Time_Series_G
#include <string>
#include <iostream>
#include <vector>
#include <cmath>
using namespace std;
class TimeSeriesGenerator{
    protected:
        int seed;
    public:
        TimeSeriesGenerator();
        TimeSeriesGenerator(int);
        virtual vector<double> generateTimeSeries(int)=0;
        static void printTimeSeries(const vector<double>);
};

#endif