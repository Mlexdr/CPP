#ifndef TS_Dataset
#define TS_Dataset
#include <vector>
#include <cmath>
#include <string>
using namespace std;
class TimeSeriesDataset{
    private:
        vector<vector<double>> data;
        bool znormalize;
        bool isTrain;
        vector<int> labels;
        int maxLength;
        int numberOfSamples;
    public:
        TimeSeriesDataset(bool,bool);
        void addTimeSeries(vector<double>,int);
        void addTimeSeries(vector<double>);
        int getNumberOfSamples() const;
        vector<vector<double>> getData() const;
        vector<int> getLabels() const;
};


#endif
