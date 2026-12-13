#include "ScalarConverter.h"

ScalarConverter::ScalarConverter(){}

ScalarConverter::ScalarConverter(const ScalarConverter& other){}

ScalarConverter& ScalarConverter::operator=(const ScalarConverter& other){}

ScalarConverter::~ScalarConverter(){};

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
	switch (len){


	}

}

void ScalarConverter::printChar(std::string_view literal){
	// try{
	// 	std::cout
	// }

}

void ScalarConverter::printInt(std::string_view literal){

}

void ScalarConverter::printFloat(std::string_view literal){

}
void ScalarConverter::printDouble(std::string_view literal){

}
void ScalarConverter::printPseudo(std::string_view literal){

}

void ScalarConverter::printUnknown(std::string_view literal){

}
