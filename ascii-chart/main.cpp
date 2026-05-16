#include "barchart.h"
#include "renderer.h"

int main() {
    BarChart barchart;
    Renderer renderer;

    barchart.getTitle();

    barchart.addData("Jan", 200);
    barchart.addData("Feb", 140);
    barchart.addData("Mar", 250);
    barchart.addData("Apr", 320); 
    barchart.addData("May", 180);
    barchart.addData("Jun", 210);

    renderer.setWidth(40); 
    renderer.setSymbol("█");

    renderer.render(barchart);

    return 0;
}
