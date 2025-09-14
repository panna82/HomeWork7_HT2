#include <iostream>
#include <string>
#include "Shape.h"
#include "Triangle.h"
#include "RangleTriangle.h"
#include "IsoscelesTriangle.h"


IsoscelesTriangle::IsoscelesTriangle(int setA_side, int setB_side, int setAngle_A, int setAngle_B, std::string setName, int setSideNumber
):Triangle(setA_side, setB_side, setA_side, setAngle_A, setAngle_B, setAngle_A, setName, setSideNumber) {}

bool IsoscelesTriangle::check()
{
	if (Triangle::check() == true)
	{
		if ((a_side == c_side) && (angle_A == angle_C))
			return true;
	}
};
void IsoscelesTriangle::print_info()
{
	std::cout << get_name() << std::endl;
	std::cout << print_check(check()) << std::endl;
	std::cout << "Количество сторон: " << get_side_number() << std::endl;
	std::cout << "Стороны: а = " + std::to_string(a_side) + " b = " + std::to_string(b_side) + " c = " + std::to_string(c_side) + "\n";
	std::cout << "Углы: A = " + std::to_string(angle_A) + " B = " + std::to_string(angle_B) + " C = " + std::to_string(angle_C) + "\n";
};