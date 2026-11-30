#include "Membership.H"
#include <cstdlib>

int main() {
    Membership member;  // same object used over and over
    string input;

    cout << "Press Enter for the default. Ctrl+Z then Enter to quit." << endl << endl;

    while (true) {
        member.reset();

        // First name
        cout << "First name [Not Entered]: ";
        getline(cin, input);
        if (!cin) exit(0);  // Ctrl+Z ends the program
        member.setFirstName(input);

        // Last name
        cout << "Last name [Not Entered]: ";
        getline(cin, input);
        if (!cin) exit(0);
        member.setLastName(input);

        // Age (whole number)
        while (true) {
            cout << "Age [18]: ";
            getline(cin, input);
            if (!cin) exit(0);
            if (input == "") break;  // keep default of 18

            int age = atoi(input.c_str());
            if (age > 0) {
                member.setAge(age);
                break;
            }
            cout << "Invalid entry, try again." << endl;
        }

        // Membership type
        while (true) {
            cout << "Membership type (Gold/Silver/Bronze) [Bronze]: ";
            getline(cin, input);
            if (!cin) exit(0);
            if (input == "") break;  // keep default of Bronze

            if (input == "Gold" || input == "Silver" || input == "Bronze") {
                member.setType(input);
                break;
            }
            cout << "Invalid entry, try again." << endl;
        }

        member.display();
    }
}