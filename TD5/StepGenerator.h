#ifndef S_Generator
#define S_Generator
#include "TimeSeriesGenerator.h"
class StepGenerator : public TimeSeriesGenerator{
    
    public:
        vector<double> generateTimeSeries(int) override;
        StepGenerator();
        StepGenerator(int);

};
#endif