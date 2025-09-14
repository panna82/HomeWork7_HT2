#ifndef Quadrangle_H
#define Quadrangle_H

class Quadrangle : public Shape
{
protected:
	int a_side = 0;
	int b_side = 0;
	int c_side = 0;
	int d_side = 0;

	int angle_A = 0;
	int angle_B = 0;
	int angle_C = 0;
	int angle_D = 0;
public:
	Quadrangle(int setA_side, int setB_side, int setC_side, int setD_side, int setAngle_A, int setAngle_B, int setAngle_C, int setAngle_D, std::string setName = "Четырёхугольник:", int setSideNumber = 4);

	bool check() override;
	
	void print_info() override;
};



#endif