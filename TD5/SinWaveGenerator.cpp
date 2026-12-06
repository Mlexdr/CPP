#include "SinWaveGenerator.h"

SinWaveGenerator::SinWaveGenerator():TimeSeriesGenerator(){
    srand(seed);
    ampl=rand()%100;
    freq=rand()%100;
    phase=rand()%100;
}
SinWaveGenerator::SinWaveGenerator(int seed_):TimeSeriesGenerator(seed_){
    srand(seed);
    ampl=rand()%100;
    freq=rand()%100;
    phase=rand()%100;
}

vector<double> SinWaveGenerator::generateTimeSeries(int size){
    vector<double> serie;
    for(int i=0;i<size;i++){
        serie.push_back(ampl*sin(freq*i+phase));
    }
    return serie;
}

