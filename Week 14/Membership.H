#ifndef MEMBERSHIP_H
#define MEMBERSHIP_H

#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

class Membership {
private:
    string firstName = "Not Entered";
    string lastName = "Not Entered";
    int age = 18;
    string type = "Bronze";

public:
   
    void reset() {                                      // Put everything back to the defaults so the object can be reused
        firstName = "Not Entered";
        lastName = "Not Entered";
        age = 18;
        type = "Bronze";
    }

    
    void setFirstName(string name) {                    // Set the values (an empty name keeps "Not Entered")
        if (name != "") firstName = name;
    }
    void setLastName(string name) {
        if (name != "") lastName = name;
    }
    void setAge(int a) { age = a; }
    void setType(string t) { type = t; }

    
    string getFirstName() { return firstName; }
    string getLastName() { return lastName; }
    int getAge() { return age; }
    string getType() { return type; }


    double getCost() {
        double cost = 500.00;
        if (type == "Gold") cost = 1200.00;
        if (type == "Silver") cost = 1000.00;

        if (age > 50) cost = cost * 0.90;

        return cost;
    }

    void display() {
        cout << "\nFirst Name: " << getFirstName() << endl;
        cout << "Last Name:  " << getLastName() << endl;
        cout << "Age:        " << getAge() << endl;
        cout << "Type:       " << getType() << endl;
        cout << "Cost:       $" << fixed << setprecision(2) << getCost() << endl << endl;
    }
};

#endif