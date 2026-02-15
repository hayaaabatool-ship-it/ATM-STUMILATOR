#include<iostream>
using namespace std;
int main() {

	cout << "===============================================================================================" << endl;
	cout << "					WELCOME TO HBL ATM	" << endl;
	cout << "===============================================================================================" << endl;


	int attempt = 0, chance = 3;
	int system_pin = 1234;
	int user_pin;
	int access = 0;

	while (attempt < 3)
	{
		cout << "Please Enter your 4-digit Pin: ";
		cin >> user_pin;
		cout << endl;

		if (user_pin >= 1000 && user_pin <= 9999)
		{

			if (user_pin == system_pin)
			{
				cout << "Entered Pin: " << user_pin << endl;
				cout << "Login Successful!" << endl;
				access = 1;
				break;
			}

			else
			{
				attempt++;
				cout << "Entered Pin: " << user_pin << endl;
				cout << "Incorrect Pin!" << endl;
				chance--;
				cout << "Attempts Remaining: " << chance << endl;
			}
			cout << endl;
		}
		else
		{
			cout << "Enter 4-digit PIN Code";
		}

	}

	if (attempt == 3) {
		cout << "Card Blocked" << endl;
		cout << "Thank You!" << endl;
	}
	cout << endl;


	int balance = 50000;
	int daily_limit = 20000;
	int trans_count = 0;
	string type[10];
	int amount[10];


	while (access == 1) {
		cout << "================= MAIN MENU ====================" << endl;
		cout << "1. Check Balance" << endl;
		cout << "2. Deposit Money" << endl;
		cout << "3. Withdraw Money" << endl;
		cout << "4. Change PIN" << endl;
		cout << "5. Mini Statement" << endl;
		cout << "6. Exit" << endl;
		cout << "====================================================" << endl;
		cout << endl;

		int option, deposit, withdraw, new_pin, confirm_pin;;
		cout << "Select an option: ";
		cin >> option;

		if (option == 1) {
			cout << "Your Current Balance is: Rs. " << balance << endl;
		}

		else if (option == 2)
		{
			cout << "Enter Amount to deposit: ";
			cin >> deposit;
			cout << endl;

			if (deposit > 0)
			{
				cout << "Entered Amount: " << deposit << endl;
				cout << "Amount Deposited Successfully!" << endl;

				balance += deposit;

				if (trans_count < 10)
				{
					type[trans_count] = "Deposit";
					amount[trans_count] = deposit;
					trans_count++;
				}

				cout << "Updated Balance: Rs. " << balance << endl << endl;

			}
			else
			{
				cout << "Invalid Amount! " << endl;
			}

		}

		else if (option == 3) {

			cout << "Enter Amount to Withdraw: ";
			cin >> withdraw;
			cout << endl;

			if (withdraw > 0)
			{
				if (withdraw > balance)
				{
					cout << "Entered Amount: " << withdraw << endl;
					cout << "Error: Insufficient Balance!" << endl;
					cout << "Your Current Balance is: Rs. " << balance << endl;
				}


				else if (withdraw > daily_limit)
				{
					cout << "Entered Amount: " << withdraw << endl;
					cout << "Error: Daily Withdrawal Limit Exceeded!" << endl;
					cout << "Remaining Daily Limit: Rs. " << daily_limit << endl;
				}

				else if (daily_limit >= withdraw)
				{
					cout << "Entered Amount: " << withdraw << endl;
					cout << "Please Collect Your Cash..." << endl;
					cout << "Transaction Successful!" << endl;

					balance = balance - withdraw;
					daily_limit = daily_limit - withdraw;

					cout << "Remaining Balance: Rs. " << balance << endl;
					cout << "Remaining Daily Limit: Rs. " << daily_limit << endl;

					if (trans_count < 10)
					{
						type[trans_count] = "Withdraw";
						amount[trans_count] = withdraw;
						trans_count++;
					}

				}
				else
				{
					cout << "Invalid Amount!" << endl;

				}

			}

		}


		else if (option == 4)
		{
			cout << "Enter Current PIN: ";
			cin >> user_pin;

			if (system_pin == user_pin)
			{
				cout << "Enter New PIN: ";
				cin >> new_pin;

				if (new_pin >= 1000 && new_pin <= 9999)
				{
					cout << "Re- enter New PIN: ";
					cin >> confirm_pin;

					if (new_pin == confirm_pin)
					{
						cout << "PIN Changed Successfully!" << endl;
						system_pin = new_pin;
					}
					else
					{
						cout << "PIN Mismatch!" << endl;
						cout << "Try Again." << endl;
					}

				}
				else
				{
					cout << "Enter 4-digit PIN Code." << endl;
				}
			}
			else
			{
				cout << "Incorrect Current Pin." << endl;
			}

		}

		else if (option == 5)
		{
			cout << "================ MINI STATEMENT ===============" << endl;
			cout << endl;

			if (trans_count > 0)
			{
				for (int i = 0; i < trans_count; i++)
				{
					if (type[i] == "Deposit")
						cout << i + 1 << "." << type[i] << "\t+" << amount[i] << endl;
					else
						cout << i + 1 << "." << type[i] << "\t-" << amount[i] << endl;
				}

			}
			else
			{
				cout << "No transactions available." << endl;
			}

			cout << "=================================================" << endl;
		}

		else if (option == 6) //Exit
		{
			cout << "Thank You for Using ATM!" << endl;
			break;
		}

		else
		{
			cout << "Invalid Option! Try Again." << endl << endl;
		}

		cout << endl;
	}

	return 0;
}