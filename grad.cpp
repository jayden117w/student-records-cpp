#include "grad.h"
#include <iostream>

using namespace std;

Grad::Grad(string name, int id, double gpa, string program, string advisor) : Student(name, id, gpa), program(program), advisor(advisor)
{}
    
    string Grad::getType() const
    {return "Grad";}
    
    bool Grad::inGoodStanding() const
    {return getGPA() >= 3.0;}
    
    void Grad::display() const {
        
        Student::display(); 
        
        cout << "Program: " << program << " | Advisor: " << advisor << endl;
    }
