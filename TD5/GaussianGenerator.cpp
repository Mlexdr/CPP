#include "GaussianGenerator.h"

vector<double> GaussianGenerator::generateTimeSeries(int size){
    vector<double> serie;

    for(int i=0;i<size;i++){
        double a = (double)(rand() + 1) / (RAND_MAX + 1.0);
        double b = (double)(rand() + 1) / (RAND_MAX + 1.0);
        double c=sqrt(-2*log(a))*cos(2*M_PI*b);
        double x=avg+ect*c;
        serie.push_back(x);
    }
    return serie;
}
GaussianGenerator::GaussianGenerator():TimeSeriesGenerator(){
    srand(seed);
    avg=rand()%100;
    ect=rand()%100;
}
GaussianGenerator::GaussianGenerator(int seed_):TimeSeriesGenerator(seed_){
    srand(seed);
    avg=rand()%100;
    ect=rand()%100;
}

