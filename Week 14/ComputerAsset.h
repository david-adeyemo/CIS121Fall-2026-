#ifndef COMPUTERASSET_H
#define COMPUTERASSET_H

#include <iomanip>
#include <iostream>
#include <string>
using namespace std;

class ComputerAsset {
public:
    string make = "Lenovo";
    string model = "LE100A";
    string cpu = "Intel";
    string ram = "32GB";
    string hardDrive = "HD";
    string type = "Laptop";

   
    double getCost() {
        double cost = 0;

        if (make == "Lenovo") cost += 1200.00;
        if (make == "HP") cost += 1000.00;
        if (make == "Apple") cost += 2000.00;

        if (cpu == "Intel") cost += 200.00;
        if (cpu == "AMD") cost += 150.00;       // assumed

        if (ram == "8GB") cost += 50.00;        // assumed
        if (ram == "16GB") cost += 100.00;      // assumed
        if (ram == "32GB") cost += 200.00;      // assumed

        if (hardDrive == "SSD") cost += 200.00; // assumed
        if (hardDrive == "HD") cost += 100.00;  // assumed

        return cost;
    }

    void display() {
        cout << "\nMake:       " << make << endl;
        cout << "Model:      " << model << endl;
        cout << "CPU:        " << cpu << endl;
        cout << "RAM:        " << ram << endl;
        cout << "Hard Drive: " << hardDrive << endl;
        cout << "Type:       " << type << endl;
        cout << "Cost:       $" << fixed << setprecision(2) << getCost() << endl << endl;
    }
};

#endif