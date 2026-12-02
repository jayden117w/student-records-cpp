#include "student.h"

#include <string>
#include <iostream>
#include <iomanip>
using namespace std;

Student::Student(string name, int id, double gpa) : name(name), id(id), gpa(gpa)
{} // does the same as this->name=name | this->gpa=gpa etc.

Student::~Student()
{}

string Student::getName() const
{return name;}

int Student::getID() const
{return id;}

double Student::getGPA() const
{return gpa;}

void Student::setName(string name)
{this->name = name;}

void Student::setID(int id)
{this->id = id;}

void Student::setGPA(double gpa)
{this->gpa = gpa;}

void Student::display()const
{cout << "Name:" << name << " | ID: " << id << " | GPA: " << gpa << endl;}
