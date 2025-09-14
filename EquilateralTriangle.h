#ifndef EQUILATERALTRIANLE_H
#define EQUILATERALTRIANLE_H


class EquilateralTriangle : public IsoscelesTriangle
{
protected:
	int angle_A = 60;
	int angle_B = 60;
	int angle_C = 60;
public:
	EquilateralTriangle(int setA_side, int setAngle_A = 60, std::string setName = "Равносторонний треугольник:", int setSideNumber = 3);

	bool check() override;

	void print_info() override;


};


#endif
