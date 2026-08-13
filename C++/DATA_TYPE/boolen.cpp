#include <iostream>
using namespace std;

int main(){
	int score;
	std::cout << "Enter yout test score (0 - 100):";
	std::cin >> score;
	bool ispass =( score >= 40);
	if  (ispass){
		std::cout << "Congratulations! You passed"\n;
	} else {
		std::cout <<""You failed. Try harder next time"\n;
	}
	return 0;
}