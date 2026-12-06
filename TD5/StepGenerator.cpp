#include "StepGenerator.h"

vector<double> StepGenerator::generateTimeSeries(int size){
    vector<double> serie;
    int val=0;
    srand(seed);
    for(int i=0;i<size;i++){
        int b=rand();
        b=b%2;
        if (b==0){val= rand()%101;}
        serie.push_back(val);
    }
    return serie;
}
StepGenerator::StepGenerator():TimeSeriesGenerator(){}
StepGenerator::StepGenerator(int seed_):TimeSeriesGenerator(seed_){}