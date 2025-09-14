#ifndef Rhomb_H
#define Rhomb_H

class Rhomb :public Parallelogram
{
public:
	Rhomb(int setA_side, int setAngle_A, int setAngle_B, std::string setName = "Ромб:");

	bool check() override;

	void print_info() override;
};
#endif
