#ifndef RANGLETRIANLE_H
#define RANGLETRIANLE_H

#include "Triangle.h"


class RangleTriangle : public Triangle
{
protected:
	int angle_C = 90;
public:
	RangleTriangle(int setA_side, int setB_side, int setC_side, int setAngle_A, int setAngle_B, int setAngle_C = 90, std::string setName = "Прямоугольный треугольник:", int setSideNumber = 3);
	
	bool check() override;

	void print_info() override;
};


#endif
