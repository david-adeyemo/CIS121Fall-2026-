#include "ComputerAsset.h"
#include <cstdlib>


string getChoice(string label, string options[], int count, string defaultValue) {
    string input;
    while (true) {
        cout << label << " [" << defaultValue << "]: ";
        getline(cin, input);

        if (!cin) exit(0);                    // Ctrl+Z ends the program
        if (input == "") return defaultValue; // Enter = default

        for (int i = 0; i < count; i++) {
            if (input == options[i]) return input;
        }
        cout << "Invalid entry, try again." << endl;
    }
}

int main() {
    string makes[] = {"Lenovo", "HP", "Apple"};
    string cpus[] = {"Intel", "AMD"};
    string rams[] = {"8GB", "16GB", "32GB"};
    string drives[] = {"SSD", "HD"};
    string types[] = {"Laptop", "Notebook", "Tablet", "Desktop"};

    ComputerAsset computer;  // same object used over and over
    string input;

    cout << "Press Enter for the default. Ctrl+Z then Enter to quit." << endl << endl;

    while (true) {
        computer.make = getChoice("Make (Lenovo/HP/Apple)", makes, 3, "Lenovo");

      
        while (true) {                                                         // Model: any text with no spaces
            cout << "Model (no spaces) [LE100A]: ";
            getline(cin, input);
            if (!cin) exit(0);
            if (input == "") { computer.model = "LE100A"; break; }
            if (input.find(' ') == string::npos) { computer.model = input; break; }
            cout << "Invalid entry, try again." << endl;
        }

        computer.cpu = getChoice("CPU (Intel/AMD)", cpus, 2, "Intel");
        computer.ram = getChoice("RAM (8GB/16GB/32GB)", rams, 3, "32GB");
        computer.hardDrive = getChoice("Hard Drive (SSD/HD)", drives, 2, "HD");
        computer.type = getChoice("Type (Laptop/Notebook/Tablet/Desktop)", types, 4, "Laptop");

        computer.display();
    }
}