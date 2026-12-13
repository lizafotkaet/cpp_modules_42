#include "../inc/ScalarConverter.h"

// ScalarConverter::ScalarConverter(){}

// ScalarConverter::ScalarConverter(const ScalarConverter& other){}

// ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other){}

// ScalarConverter::~ScalarConverter(){};

void	ScalarConverter::convert(std::string_view literal){
	type_e type{defType(literal)};
	std::size_t pos{};



	switch (type){
		case CHAR_T:
		case INT_T:
		case FLOAT_T:
		case DOUBLE_T:
		case PSEUDO_T:
	}
}

// helpers:

type_e ScalarConverter::defType(std::string_view literal){
	size_t len{};
	std::size_t pos{};

	if (literal == "nanf" || literal == "+inff" || literal == "-inff" || literal == "nan" || literal = "+inf" || literal = "-inf"){
		return PSEUDO_T;
	}
	else if (literal.length() == 1 && isdigit(literal[0])){
		return CHAR_T;
	}
	else if ()

}

void ScalarConverter::printChar(std::string& literal){
	if (literal.length() == 1){
		std::cout << "Char: " << literal[0] << '\n';
	}
	else{
		std::cout << "Char: impossible\n";
	}
}

void ScalarConverter::printInt(std::string& literal){
	size_t pos{};

	try{
		int num{std::stoi(literal, &pos)};
		if (pos != literal.length()){
			std::cerr << "Garbage input\n";
			return ;
		}
		std::cout << "Int: " << num << '\n';
	}
	catch(std::invalid_argument& e){
		std::cout << "Error: " << e.what() << '\n';
	}
	catch(std::out_of_range& e){
		std::cout << "Error: " << e.what() << "\n";
	}
}

void ScalarConverter::printFloat(std::string& literal){
	size_t pos{};

	try{
		float num{std::stof(literal, &pos)};

		if (pos != literal.length()){
			std::cerr << "Garbage input\n";
			return ;
		}
		std::cout << "Float: " << num << '\n';
	}
	catch(std::invalid_argument& e){
		std::cout << "Error: " << e.what() << '\n';
	}
	catch(std::out_of_range& e){
		std::cout << "Error: " << e.what() << "\n";
	}
}
void ScalarConverter::printDouble(std::string& literal){
	size_t pos{};

	try{
		double num{std::stod(literal, &pos)};
		if (pos != literal.length()){
			std::cerr << "Garbage input\n";
			return ;
		}
		std::cout << "Double: " << num << '\n';
	}
	catch(std::invalid_argument& e){
		std::cout << "Error: " << e.what() << '\n';
	}
	catch(std::out_of_range& e){
		std::cout << "Error: " << e.what() << "\n";
	}

}
void ScalarConverter::printPseudo(std::string_view literal){
	std::cout << "Int: impossible\n";
	std::cout << "Char: impossible\n";

	if (literal == "nan" || literal == "nanf"){
		std::cout << "Float: nanf\n";
		std::cout << "Double: nan\n";
	}
	else if (literal == "+inf" || literal == "+inff"){
		std::cout << "Float: +inff\n";
		std::cout << "Double: +inf\n";
	}
	else if (literal == "-inf" || literal == "-inff"){
		std::cout << "Float: -inff\n";
		std::cout << "Double: -inf\n";
	}
}

