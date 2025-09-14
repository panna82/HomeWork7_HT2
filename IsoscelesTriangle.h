#ifndef ISOSCELESTRIANLE_H
#define ISOSCELESTRIANLE_H

class IsoscelesTriangle : public Triangle
{
public:
	IsoscelesTriangle(int setA_side, int setB_side, int setAngle_A, int setAngle_B, std::string setName = "Равнобедренный треугольник:", int setSideNumber = 3);

	bool check() override;

	void print_info() override;
		
};



#endif
