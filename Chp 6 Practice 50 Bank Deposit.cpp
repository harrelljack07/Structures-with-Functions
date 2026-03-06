#include <iostream>
using namespace std;
struct bank_account
{
	int acc_num;
	int balance;
};

void deposit_money(bank_account& account_ref, int deposit_amount)
{
	account_ref.balance = account_ref.balance + deposit_amount; 
	cout << "Balance inside function (reference): " << account_ref.balance << endl;
}
int main()
{
	bank_account acc_main;
	int deposit_amount;

	cout << "Account Number: ";
	cin >> acc_main.acc_num;
	cout << "Balance: ";
	cin >> acc_main.balance; 
	cout << "Deposit: ";
	cin >> deposit_amount; 

	cout << "Balance before call (main): " << acc_main.balance << endl;

	deposit_money(acc_main, deposit_amount);

	cout << "Balance after call (main): " << acc_main.balance << endl;

	return 0;
}
