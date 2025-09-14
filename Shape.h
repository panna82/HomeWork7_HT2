#ifndef SHAPE_H
#define SHAPE_H

#include <iostream>

class Shape
{
protected:
	std::string name;
	int side_number = 0;

public:
	Shape(std::string setName = "Фигура", int setSideNumber = 0);

	std::string get_name()const;

	int get_side_number()const;

	virtual bool check();
	std::string print_check(bool check) const;
	
	virtual void print_info();
	 
};


#endif // !SHAPE_H
