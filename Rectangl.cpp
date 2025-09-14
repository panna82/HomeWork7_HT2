#include <iostream>
#include <string>
#include "Shape.h"
#include "Quadrangle.h"
#include "Parallelogram.h"
#include "Rectangl.h"


Rectangl::Rectangl(int setA_side, int setB_side, int setAngle_A , std::string setName , int setSideNumber) :Parallelogram(setA_side, setB_side, setAngle_A, setAngle_A, setName, setSideNumber) {}


bool Rectangl::check()
{
	if (Parallelogram::check() == true)
	{
		if (angle_B == 90)
			return true;
	}
}
void Rectangl::print_info()
{
	std::cout << get_name() << std::endl;
	std::cout << print_check(check()) << std::endl;
	std::cout << "Количество сторон: " << get_side_number() << std::endl;
	std::cout << "Стороны: а = " + std::to_string(a_side) + " b = " + std::to_string(b_side) + " c = " + std::to_string(c_side) + " d = " + std::to_string(d_side) + "\n";
	std::cout << "Углы: A = " + std::to_string(angle_A) + " B = " + std::to_string(angle_B) + " C = " + std::to_string(angle_C) + " D = " + std::to_string(angle_D) + "\n";
}