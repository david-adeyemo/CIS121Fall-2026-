#include <iomanip>
#include "manager.h"

int main()
{
   cout << "Employee and Manager Class Example" << endl;
   cout << fixed << setprecision(2);
   
    Employee e1;
    e1.FirstName("Zane");
    e1.LastName("Leet");
    e1.Salary(100000.00f);

    cout << "Employee: " << e1.FirstName() << " " << e1.LastName() << endl;
    cout << "Salary: $" << e1.Salary() << endl;
    cout << "Bonus: $" << e1.Bonus() << endl;
    
    
    Manager m1;
    m1.FirstName("David");
    m1.LastName("Adeyemo");
    m1.Salary(120000.00f);
    m1.Department("IT");

    cout << fixed << setprecision(2);
    cout << "Manager: " << m1.FirstName() << " " << m1.LastName() << endl;
    cout << "Department: " << m1.Department() << endl;
    cout << "Salary: $" << m1.Salary() << endl;
    cout << "Bonus: $" << m1.Bonus() << endl;
    cout << "Long Term Bonus: $" << m1.Long_Term_Bonus() << endl;

    return 0;
}


