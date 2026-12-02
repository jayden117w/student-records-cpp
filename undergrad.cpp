#include "Undergrad.h"
#include <iostream>

using namespace std;

Undergrad::Undergrad (string name, int id, double gpa, string major, int year) : Student(name, id, gpa), major(major), year(year) {}
    
string Undergrad::getType() const
    {return "Undergrad";}
    
bool Undergrad::inGoodStanding() const 
    {return getGPA() >= 2.0;}

void Undergrad::display() const
    { Student::display(); 
    
      cout << "Major: " << major << endl << "Year: " << year << endl; }
