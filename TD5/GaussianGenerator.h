#ifndef G_Generator
#define G_Generator
#include "TimeSeriesGenerator.h"
class GaussianGenerator : public TimeSeriesGenerator{
    private:
        float avg;
        float ect;
    
    public:
        vector<double> generateTimeSeries(int) override;
        GaussianGenerator();
        GaussianGenerator(int);

};
#endif