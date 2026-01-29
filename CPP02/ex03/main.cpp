#include "Fixed.h"

bool	bsp( Point const a, Point const b, Point const c, Point const point);

int main( void ) {

	const Point	a(1.0f, 1.0f);
	const Point	b(10.0f, 1.0f);
	const Point	c(4.5f, 100.0f);
	const Point	point(4.5f, 2.0f);
	if (bsp(a, b, c, point) == true)
		std::cout << MAGENTA << "INSIDE" <<	RESET << std::endl;
	else
		std::cout << MAGENTA << "OUTSIDE" <<	RESET << std::endl;
	return 0;
};
