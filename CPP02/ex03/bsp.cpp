#include "Fixed.h"
#include "Point.hpp"

static bool	isLeft(const Point a, const Point b, const Point c) {
	return (b.getx() - a.getx())*(c.gety() - a.gety()) - (b.gety() - a.gety())*(c.getx() - a.getx()) > 0;
};

static bool	isRight(const Point a, const Point b, const Point c) {
	return (b.getx() - a.getx())*(c.gety() - a.gety()) - (b.gety() - a.gety())*(c.getx() - a.getx()) < 0;
};

bool	bsp( Point const a, Point const b, Point const c, Point const point)
{
	// if (isLeft(a, b, point) == true)
	// 	std::cout << "====================================" << std::endl;
	if (isRight(a, b, point) == true)
		std::cout << "====================================" << std::endl;
	if (isRight(b, c, point) == true)
		std::cout << "____________________________________" << std::endl;
	if (isRight(c, a, point) == true)
		std::cout << "------------------------------------" << std::endl;
	if (isLeft(a, b, point) && isLeft(b, c, point) && isLeft(c, a, point))
		return true;
	if (isRight(a, b, point) && isRight(b, c, point) && isRight(c, a, point))
		return true;
	return false;
};
