#include "barchart.h"
#include <algorithm>
#include <numeric>

void BarChart::addData(std::string label, float value)
{
    DataPoint dp = {label, value};
    data_.push_back(dp);
}

float BarChart::getMax() const
{
    auto it = std::max_element(data_.begin(), data_.end(), [](const DataPoint& a, const DataPoint& b){
        return a.second > b.second;
    });
    return it->second;
}

float BarChart::getMin() const
{
    auto it = std::min_element(data_.begin(), data_.end(), [](const DataPoint& a, const DataPoint& b){
        return a.second < b.second;
    });
    return it->second;
}

float BarChart::getAverage() const
{
    float sum = std::accumulate(data_.begin(), data_.end(), 0.0f, [](float total, const DataPoint& s) { return total + s.second ;});
    return sum / data_.size();
}

std::vector<DataPoint> BarChart::getData() const
{
    // return std::vector<DataPoint>(data_);
    return data_;
}

std::string BarChart::getTitle() const
{
    std::string title_ = "== Monthly Sales ==";
    return title_;
}
