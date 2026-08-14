#include<iostream>
using namespace std;

int main (){
	char grade;
	cout << "enter any word (A,B,C and D):" ;
	cin >> grade;
	switch (grade){
		case 'A':
		case 'B':
		case 'c':
			cout << "pass congralution /n" ;
		break;
		
		case 'D':
		cout << "fail study hard /n";	
		break;
		default:
			cout <<"Invalid grade ";
			break;
	}
	return 0;
}