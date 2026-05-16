#include <vector>
#include "student.h"
#include <string>

#if !defined(GRADEBOOK)
#define GRADEBOOK

class Gradebook {
    private:
        std::vector<Student> students_;

    public:
        void addStudent(const std::string& name, float score);
        float getAverage();
        Student getTopStudent();
        int countPassing(int pass_mark);
        void sortByScore();
        void filterFailing(int pass_mark);
        void printAll();
        void curveScores(int bonus);
    };

#endif // GRADEBOOK
