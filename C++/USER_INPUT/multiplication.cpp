#include <iostream>

int main(){
	int number;
	
	std::cout <<"enter any number \n";
	std::cin >>number;
	
	std::cout <<"multiplication is \n";
	for(int i = 1; i <= 10; i++ ){
	
	std::cout<<number<<"x"  << i << "=" << number * i << "\n";
}
	return 0;
}