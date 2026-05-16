#include "gradebook.h"
#include <numeric>
#include <iostream>

void Gradebook::addStudent(const std::string &name, float score)
{
    Student s;
    s.name = name;
    s.score = score;

    students_.push_back(s);
}

float Gradebook::getAverage()
{
    float sum = std::accumulate(students_.begin(), students_.end(), 0.0f, [](float total, const Student& s) { return total + s.score; });
    return sum / students_.size();
}

Student Gradebook::getTopStudent()
{
    if (students_.empty()) {
        return Student();
    }

    auto it = std::max_element(students_.begin(), students_.end(), [](const Student& a, const Student& b) {
        
        return a.score < b.score;
    });

    return *it;

}

int Gradebook::countPassing(int pass_mark)
{
    int count = std::count_if(students_.begin(), students_.end(), [pass_mark](const Student& s) { return s.score >= pass_mark; });
    return count;
}

void Gradebook::sortByScore()
{
    // a > b = ex. (100, 90, 80) <- score(100) > score(90)
    // a < b = ex. (80, 90, 100)
    std::sort(students_.begin(), students_.end(), [](const Student& a, const Student& b){ return a.score > b.score; });
}

void Gradebook::filterFailing(int pass_mark)
{
    students_.erase(std::remove_if(students_.begin(), students_.end(), [pass_mark](const Student& s){ return s.score < pass_mark; }), students_.end());
}

void Gradebook::printAll()
{
    // for (const Student& s : students_) {
    //     std::cout << s.name << " " << s.score << "\n";
    // }

    std::for_each(students_.begin(), students_.end(), [](const Student& s){
        std::cout << s.name << " " << s.score << "\n";
    });
}

void Gradebook::curveScores(int bonus)
{
    std::transform(students_.begin(), students_.end(), students_.begin(), [bonus](Student s){
        s.score += bonus;
        return s;
    });
}
