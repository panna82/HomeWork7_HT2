#ifndef Parallelogram_H
#define Parallelogram_H

class Parallelogram :public Quadrangle
{
public:
	Parallelogram(int setA_side, int setB_side, int setAngle_A, int setAngle_B, std::string setName = "ֿאנאככוכמדנאלל:", int setSideNumber = 4);

	bool check() override;

	void print_info() override;

};



#endif