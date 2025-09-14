#include <iostream>
#include <string>
#include "Shape.h"
#include "Quadrangle.h"




Quadrangle::Quadrangle(int setA_side, int setB_side, int setC_side, int setD_side, int setAngle_A, int setAngle_B, int setAngle_C, int setAngle_D, std::string setName , int setSideNumber
): a_side{ setA_side }, b_side{ setB_side }, c_side{ setC_side }, d_side{ setD_side }, angle_A{ setAngle_A }, angle_B{ setAngle_B }, angle_C{ setAngle_C }, angle_D{ setAngle_D }, Shape(setName, setSideNumber){}

bool Quadrangle::check()
{
	if ((angle_A + angle_B + angle_C + angle_D == 360) && (get_side_number() == 4))
		return true;
}
void Quadrangle::print_info()
{
	std::cout << get_name() << std::endl;
	std::cout << print_check(check()) << std::endl;
	std::cout << "Количество сторон: " << get_side_number() << std::endl;
	std::cout << "Стороны: а = " + std::to_string(a_side) + " b = " + std::to_string(b_side) + " c = " + std::to_string(c_side) + " d = " + std::to_string(d_side) + "\n";
	std::cout << "Углы: A = " + std::to_string(angle_A) + " B = " + std::to_string(angle_B) + " C = " + std::to_string(angle_C) + " D = " + std::to_string(angle_D) + "\n";
}
