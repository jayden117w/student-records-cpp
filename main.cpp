#include "student.h"
#include "undergrad.h"
#include "grad.h"

#include <iostream>
using namespace std;

int main() {
    // making an array of 5 Student* pointers
    Student* students[5]; //5 elements, goes to index 4 starting from 0
    
    students[0] = new Undergrad("Alice Smith", 1001, 3.8, "Computer Science", 3);
    students[1] = new Undergrad("Bob Jones", 1002, 1.9, "History", 2);
    students[2] = new Grad("Charlie Davis", 2001, 3.5, "Physics", "Dr. Miller");
    students[3] = new Grad("Diana Prince", 2002, 2.8, "Mathematics", "Dr. Stone");
    students[4] = new Undergrad("Evan Wright", 1003, 3.2, "Biology", 1);

    int goodStandingCount = 0;

    // use a loop to verify and display the status
    for (int i = 0; i < 5; ++i) {
        cout << "--- " << students[i]->getType() << " ---" << endl;
        students[i]->display();
        
        if (students[i]->inGoodStanding()) {
            cout << "Status: Good Standing" << endl;
            goodStandingCount++; //looping by adding 1 to the overall index
        } 
        
        else {
            cout << "Status: Academic Warning" << endl;
        }
        
        cout << endl;
    }

    cout << "Total students in good standing: " << goodStandingCount << endl;

    // this deletes the objects to prevent memory leaks
    for (int i = 0; i < 5; ++i) {
        delete students[i];
    }

    return 0;
}
