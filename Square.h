#ifndef Square_H
#define Square_H

class Square :public Rectangl
{
protected:
	int angle_A = 90;
	int angle_B = 90;
	int angle_C = 90;
	int angle_D = 90;
public:
	Square(int setA_side, int setAngle_A = 90, std::string setName = " вадрат:", int setSideNumber = 4);

	bool check() override;

	void print_info() override;
	
};


#endif
