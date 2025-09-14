#ifndef TRIANLE_H
#define TRIANLE_H


class Triangle : public Shape
{
protected:
	int a_side = 0;
	int b_side = 0;
	int c_side = 0;

	int angle_A = 0;
	int angle_B = 0;
	int angle_C = 0;

public:
	Triangle(int setA_side, int setB_side, int setC_side, int setAngle_A, int setAngle_B, int setAngle_C, std::string setName = "Треугольник:", int setSideNumber = 3);

	bool check()override;
	
	void print_info() override;

};


#endif
