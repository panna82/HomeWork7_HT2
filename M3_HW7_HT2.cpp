#include <iostream>
#include <windows.h>
#include <string>
#include "Shape.h"
#include "Triangle.h"
#include "RangleTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"
#include "Quadrangle.h"
#include "Parallelogram.h"
#include "Rectangl.h"
#include "Square.h"
#include "Rhomb.h"


int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Shape shape1;
	shape1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	//testTriangle(10, 20, 30, 50, 60, 80);
	Triangle triangle1(10, 20, 30, 50, 60, 80);
	triangle1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	RangleTriangle rantr1(10, 20, 30, 50, 60);
	rantr1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	RangleTriangle rantr2(10, 20, 30, 50, 40);
	rantr2.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	IsoscelesTriangle istr1(10, 20, 50, 60);
	istr1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	EquilateralTriangle eqlatr1(30, 60);
	eqlatr1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	Quadrangle quadrangle1(10, 20, 30, 40, 50, 60, 70, 80);
	quadrangle1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;;

	Rectangl rect1(10, 20);
	rect1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	Square square1(10);
	square1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	Parallelogram parall1(20, 30, 60, 120);
	parall1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;

	Rhomb rhomb1(30, 30, 40);
	rhomb1.print_info();
	std::cout << std::endl;
	std::cout << std::endl;
	return 0;
}

