#ifndef GRAD_H
#define GRAD_H
#include "student.h"

using namespace std;

class Grad : public Student {
    
    private:
        string program;
        string advisor;
    
    public:
        Grad (string name, int id, double gpa, string program, string advisor);
        
        string getType() const override;
        bool inGoodStanding() const override;
        void display() const override;
    
};

#endif
