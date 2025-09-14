#include <iostream>
#include <string>
#include "Shape.h"
#include "Quadrangle.h"
#include "Parallelogram.h"



Parallelogram::Parallelogram(int setA_side, int setB_side, int setAngle_A, int setAngle_B, std::string setName , int setSideNumber 
) :Quadrangle(setA_side, setB_side, setA_side, setB_side, setAngle_A, setAngle_B, setAngle_A, setAngle_B, setName, setSideNumber) {}

bool Parallelogram::check() 
{
	if (Quadrangle::check() == true)
	{
		if ((a_side == c_side) && (b_side == d_side) && (angle_A == angle_C) && (angle_B == angle_D))
			return true;
	}
}
void Parallelogram::print_info() 
{
	std::cout << get_name() << std::endl;
	std::cout << print_check(check()) << std::endl;
	std::cout << "Количество сторон: " << get_side_number() << std::endl;
	std::cout << "Стороны: а = " + std::to_string(a_side) + " b = " + std::to_string(b_side) + " c = " + std::to_string(c_side) + " d = " + std::to_string(d_side) + "\n";
	std::cout << "Углы: A = " + std::to_string(angle_A) + " B = " + std::to_string(angle_B) + " C = " + std::to_string(angle_C) + " D = " + std::to_string(angle_D) + "\n";
};
