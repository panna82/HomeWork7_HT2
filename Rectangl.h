#ifndef Rectangl_H
#define Rectangl_H

class Rectangl :public Parallelogram
{
protected:
	int angle_A = 90;
	int angle_B = 90;
	int angle_C = 90;
	int angle_D = 90;
public:
	Rectangl(int setA_side, int setB_side, int setAngle_A = 90, std::string setName = "Прямоугольник:", int setSideNumber = 4);

	bool check() override;

	void print_info() override;

};


#endif
