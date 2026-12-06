#include "TimeSeriesGenerator.h"

TimeSeriesGenerator::TimeSeriesGenerator():seed(0){}
TimeSeriesGenerator::TimeSeriesGenerator(int seed_) : seed(seed_) {}
void TimeSeriesGenerator::printTimeSeries(const vector<double> serie){
    cout<<"[";
    for(int i=0;i<serie.size()-1;i++){
        cout<<serie[i]<<",";
    }
    cout<<serie[serie.size()-1]<<"]";
}
