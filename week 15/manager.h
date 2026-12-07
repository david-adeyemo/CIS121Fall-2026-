// Manager.h - derived class
#include "employee.h"

class Manager : public Employee
{
public:
	Manager();
	void Department(string d);
	string Department();
	float Long_Term_Bonus();    // new method: 50% of salary
	float Bonus();              // overrides Employee::Bonus: 50% of annual salary
	~Manager();

protected:
	string m_dept;
	float m_ltBonus;
};

Manager::Manager()
{
	m_ltBonus = 0.00f;
}

Manager::~Manager()
{
	cout << "Manager object destroyed" << endl;
}

void Manager::Department(string d)
{
	m_dept = d;
}

string Manager::Department()
{
	return m_dept;
}

float Manager::Long_Term_Bonus()
{
	m_ltBonus = m_salary * 0.50f;
	return m_ltBonus;
}

float Manager::Bonus()
{
	m_bonus = m_salary * 0.50f;
	return m_bonus;
}