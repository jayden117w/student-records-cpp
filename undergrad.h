#ifndef UNDERGRAD_H 
#define UNDERGRAD_H 
#include "Student.h"

#include <string>
using namespace std;

class Undergrad : public Student{
    private:
             string major;
             int year;
    
    public:
            Undergrad (string name, int id, double gpa, string major, int year);
            
            string getType() const override;
            bool inGoodStanding() const override;
            void display() const override;
};

#endif 

