#include "ScalarConverter.h"


int main(int ac, char** av){


	static_cast<void>(ac);
	if (ac != 2){
		std::cout << "Please provide an argument\n";
		return 1;
	}
	
	std::string literal{av[1]};
	ScalarConverter::convert(av[1]);
	// size_t pos{};

	// try{

	// 	double num{std::stod(str, &pos)};
	// 	if (pos != str.length()){
	// 		std::cerr << "Garbage input\n";
	// 		return 1;
	// 	}
	// 	std::cout << "Number: " << num << '\n';
	// }
	// catch(std::invalid_argument& e){
	// 	std::cout << "Error: " << e.what() << '\n';
	// }
	
	return 0;
}