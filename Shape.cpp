#include <iostream>
#include "Shape.h"
#include "Exception.h"


	Shape::Shape(std::string setName, int setSideNumber) : name{ setName }, side_number{ setSideNumber }{};
	

	std::string Shape::get_name()const
	{
		return name;
	}
	
	int Shape::get_side_number()const
	{
		return side_number;
	}

	bool Shape::check()
	{
		if (side_number == 0) return true;
	};

	std::string Shape::print_check(bool check)const
	{
		std::string check_result = "";
		if (check == true) check_result = "Правильная фигура";
		else check_result = "Неправильная фигура";
		return check_result;
	};
	void Shape::print_info()
	{
		std::cout << get_name() << std::endl;
		std::cout << print_check(check()) << std::endl;
		std::cout << "Количество сторон: " << get_side_number() << std::endl;
	};
