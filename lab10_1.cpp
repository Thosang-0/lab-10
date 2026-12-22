#include<iostream>
#include<iomanip>
using namespace std;

int main(){
    double loan, rate, pay;
    
	cout << "Enter initial loan: ";
	cin >> loan;
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	cout << "Enter amount you can pay per year: ";
	cin >> pay;

	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	cout << fixed << setprecision(2); 
	
	for (int year = 1; loan > 0; year++){
	    double interest = loan * (rate/100);
	    double total = loan + interest;
	    double payment;
	    if (total < pay){
	        payment = total;
	    }else{
	        payment = pay;
	    }
	    double newBalance = total - payment;
	    
	    cout << setw(13) << left << year; 
    	cout << setw(13) << left << loan;
    	cout << setw(13) << left << interest;
    	cout << setw(13) << left << total;
    	cout << setw(13) << left << payment;
    	cout << setw(13) << left << newBalance;
	    cout << "\n";
	    
	    loan = newBalance;
	}
	return 0;
}