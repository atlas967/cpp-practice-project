#include <iostream>
#include <string>
#include "gradebook.h"

int main() {
    Gradebook gradebook;

    gradebook.addStudent("Alice", 85.5);
    gradebook.addStudent("Bob", 72.0);
    gradebook.addStudent("Charlie", 90.0);

    float avg = gradebook.getAverage();
    std::cout << "Average: " << avg << "\n";

    Student top = gradebook.getTopStudent();
    std::cout << "Top Student: " << top.name << " " << top.score << "\n";


    int pass_mark = gradebook.countPassing(75);
    std::cout << "Pass at: " << pass_mark << "\n";

    gradebook.sortByScore();
    gradebook.printAll();
    
    gradebook.filterFailing(75);
    gradebook.printAll();
    
    
    gradebook.curveScores(5.0);
    gradebook.printAll();
    
    return 0;
}