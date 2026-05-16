#include "barchart.h"
#include <string>
#if !defined(RENDERER)
#define RENDERER

class Renderer {
    private:
        int width_ = 40;
        std::string symbol_ = "█";
    public:
        void render(const BarChart& chart) const;
        void setWidth(int w);
        void setSymbol(std::string s);

};

#endif // RENDERER
