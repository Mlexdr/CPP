#ifndef Sin_Generator
#define Sin_Generator
#include "TimeSeriesGenerator.h"
class SinWaveGenerator:public TimeSeriesGenerator{
    private:
    double ampl;
    double freq;
    double phase;

    public:
    SinWaveGenerator();
    SinWaveGenerator(int);
    vector<double> generateTimeSeries(int);

};

#endif