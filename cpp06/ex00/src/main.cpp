#include "ScalarConverter.h"

int main(int ac, char** av){

	if (ac != 2){
		std::cout << "Please provide an argument\n";
		return 1;
	}

	convert(av[1]);
	
	return 0;
}