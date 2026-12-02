#ifndef STUDENT_H
#define STUDENT_H

#include <string>
using namespace std;

class Student{
    private:
            string name;
            int id;
            double gpa;
    
    protected:
        Student (string name, int id, double gpa);
        virtual ~Student(); // this allows for proper cleanup of derived classes
    
    //Mutators
        void setName(string name);
        void setID(int id);
        void setGPA(double gpa);
        
    //Accessors 
        string getName() const;
        int getID() const;
        double getGPA() const;
    
        //Virtual Fucntions
        virtual string getType() const = 0;
        virtual bool inGoodStanding() const = 0;
        virtual void display() const;
};

#endif
