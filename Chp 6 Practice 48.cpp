#include <iostream>
using namespace std;
struct employee_record
{
	int employee_id;
	int salary;
};

void increase_salary(employee_record employee_copy, int bonus_amount)
{
	employee_copy.salary = bonus_amount + employee_copy.salary;
	cout << "Updated salary:  " << employee_copy.salary << endl;
}
int main()
{
	employee_record employee_main;
	int bonus_amount;

	cout << "ID: ";
	cin >> employee_main.employee_id;
	cout << "Salary: ";
	cin >> employee_main.salary;
	cout << "Bonus: ";
	cin >> bonus_amount;

	cout << "Before function call (main): " << employee_main.salary << endl;

	increase_salary(employee_main, bonus_amount);

	cout << "After function call (main): " << employee_main.salary << endl;

	return 0;
}
