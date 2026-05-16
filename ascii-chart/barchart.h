#include <utility>
#include <vector>
#include <string>
#if !defined(BARCHART)
#define BARCHART

using DataPoint = std::pair<std::string, float>;

class BarChart {
    private:
        // std::vector<std::pair<std::string, float>>
        std::vector<DataPoint> data_;
        std::string title_;
    public:
        void addData(std::string label, float value);
        float getMax() const;
        float getMin() const;
        float getAverage() const;
        // std::vector<std::pair<std::string, float>> getData() const;
        std::vector<DataPoint> getData() const;
        std::string getTitle() const;

};

#endif // BARCHART
