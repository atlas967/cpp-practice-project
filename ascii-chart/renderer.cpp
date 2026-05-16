#include "renderer.h"
#include <iostream>

void Renderer::render(const BarChart &chart) const
{
    std::cout << chart.getTitle() << "\n";
    float max_value = chart.getMax();
    float min_value = chart.getMin();
    float avg = chart.getAverage();

    for (const DataPoint& s : chart.getData()) {
        int bar_length = static_cast<int>(s.second * (width_ / max_value));

        std::string bar = "";
        for (int i = 0; i < bar_length; i++) {
            bar += symbol_;
        }

            std::cout << s.first << " " << bar << " " << s.second << "\n";

        // std::string bar = std::string(bar_length, symbol_);
        // std::cout << s.first << " " << bar << " " << s.second << "\n";
    }
    std::cout << "Max: " << max_value << " " << "Min: " << min_value << " " << "Avg: " << avg << "\n";
}

void Renderer::setWidth(int w)
{
    width_ = w;
    
}

void Renderer::setSymbol(std::string s)
{
    symbol_ = s;
}
