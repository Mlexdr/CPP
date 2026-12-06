#ifndef KNN
#define KNN
#include "TimeSeriesDataset.h"
#include <vector>
#include <map>
#include <string>
using namespace std;
class KNN_{
    private:
        int k;
        string similarity_measure;
    public:
        KNN_(int,string);
        double evaluate(TimeSeriesDataset,TimeSeriesDataset,vector<int>);
};

#endif