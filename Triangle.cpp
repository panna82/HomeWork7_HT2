#include <iostream>
#include <string>
#include "Shape.h"
#include "Triangle.h"
#include "Exception.h"

class shape_error : public std::exception
{
public:
    shape_error(const std::string& message) : message{ message }
    {}
    const char* what() const noexcept override
    {
        return message.c_str();     // получаем из std::string строку const char*
    }
private:
    std::string message;    // сообщение об ошибке
};

Triangle::Triangle(int setA_side, int setB_side, int setC_side, int setAngle_A, int setAngle_B, int setAngle_C, std::string setName, int setSideNumber
) : a_side{ setA_side }, b_side{ setB_side }, c_side{ setC_side }, angle_A{ setAngle_A }, angle_B{ setAngle_B }, angle_C{ setAngle_C }, Shape(setName, setSideNumber)
{
    if (angle_A + angle_B + angle_C != 180)    // 
        throw shape_error("cумма углов не равна 180");
    if (get_side_number() != 3) throw shape_error("количество сторон не равно 3");
}


void testTriangle(int a_side, int b_side, int c_side, int angle_A, int angle_B, int angle_C)
{
    try
    {
        Triangle Triangle{ a_side, b_side, c_side, angle_A, angle_B,  angle_C };   // создаем один объект Triangle
        Triangle.print_info();
    }
    catch (const shape_error& err) // обработка ошибок, сязанных с Triangle
    {
        std::cout << "Ошибка создания фигуры. Причина: 0" << err.what() << std::endl;
    }
    catch (const std::exception&)   // обработка остальных исключений
    {
        std::cout << "Something wrong" << std::endl;
    }
}

bool Triangle::check()
{
	if ((angle_A + angle_B + angle_C == 180) && (get_side_number() == 3))

		return true;
};
void Triangle::print_info()
{
	std::cout << get_name() << std::endl;
	std::cout << print_check(check()) << std::endl;
	std::cout << "Количество сторон: " << get_side_number() << std::endl;
	std::cout << "Стороны: а = " + std::to_string(a_side) + " b = " + std::to_string(b_side) + " c = " + std::to_string(c_side) + "\n";
	std::cout << "Углы: A = " + std::to_string(angle_A) + " B = " + std::to_string(angle_B) + " C = " + std::to_string(angle_C) + "\n";
};
