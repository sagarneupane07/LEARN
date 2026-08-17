#include<iostream>
using namespace std;

int main(){
	int choice;
	double balance =100;
	
	cout << "==check your balance==";
	cout << " 1. check balance/n";
	cout << " 2. exit/n";
	cin >> choice;
	
switch (choice){
	case 1:
		cout << "Total Balance/n";
		break;
	case 2:
		cout << "Thank You/n";
		break;
	default :
		cout <<"Try again/n";
		break;				
}
return 0;
}