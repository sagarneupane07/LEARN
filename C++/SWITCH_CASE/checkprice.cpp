#include<iostream>
using namespace std;

int main(){
	int chooice, choice2;
	double balance = 150000;
	
	cout << "==check laptop prices== \n";
	cout << "1. Dell laptop price \n";
	cout << "2. Hp laptop price \n";
	cout << "3. acer laptop price \n";
	cout << "4. i want all 3 laptops \n";
	cout << "enter your chooice \n";
	cin >> chooice;

switch (chooice) {
	case 1:
		cout << "Dell laptop price is 98000 \n";
		break;
	case 2:	
		cout << "Hp laptop price is 120000\n";
		break;
	case 3:	
		cout << "acer laptop price is 50000 \n";
		break;
	case 4:
		cout <<"Total price for all 3 laptops is 268000 \n"	;
	default:
		cout << "prepaid account doesnt have enough balance\n";
			cout << "enter your chooice \n";
			cin >> chooice;
	
			
}
	cout << "==Which one you want to purchase== \n";
	cout << "1. Dell \n";
	cout << "2. Hp \n";
	cout << "3. acer\n";
	cout << "enter your chooice \n";
	cin>> choice2;
	
	switch (choice2){
		case 1:
			cout << "Thank you for purchase Dell laptop.\n";
			break;
		case 2:
		 	cout << "Thank you for purchase Hp laptop.\n";
			 break;
		case 3:
			cout << "Thank you for purchase acer laptop.\n";
				cout << "enter your chooice \n";
				cin >> chooice;	 	
	}
	
	switch (chooice){
		case 1:
			cout << " your remaining balance is 52000 \n";
	     	break;
		case 2:
			cout << "your remaining balance is 30000 \n";
	    	break;
		case 3:
			cout << " your remaining balance is 100000 \n";	
			break;	
	}	

		return 0;
	
}