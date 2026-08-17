#include<iostream>
using namespace std;

int main(){
	int chooice;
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
}
		return 0;
	
}