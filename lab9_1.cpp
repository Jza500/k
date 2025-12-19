#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){	
	double Loan, Interest, Money, Total, Interesting;
	
	
	cout << "Enter initial loan: ";
	cin >> Loan;
	cout << "Enter interest rate per year (%): ";
	cin >> Interest;
	cout << "Enter amount you can pay per year: ";
	cin >> Money;

	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	
	for (int i = 1; Loan > 0; i++)
	{
		cout << fixed << setprecision(2);
		cout << setw(13) << left << i; 
		cout << setw(13) << left << Loan;
		Interesting = Loan/100*Interest;
		cout << setw(13) << left << Interesting;
		Total = Loan + Interesting;
		cout << setw(13) << left << Total;
		if (Money > Total)
		{
			Money = Total;
		}
		cout << setw(13) << left << Money;
		Loan = Total - Money;
		cout << setw(13) << left << Loan;
		cout << "\n";
	}
	
		
	
	return 0;
}
