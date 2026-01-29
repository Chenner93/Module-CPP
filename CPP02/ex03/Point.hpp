#ifndef POINT_HPP
#define POINT_HPP

#include <string>
#include <iostream>
#include "Fixed.h"

class	Point
{
	private:
	
		const Fixed x;
		const Fixed y;

	public:
		
		Point( void ); //Default constructor
		Point(const float fx, const float fy);
		// Point(const Point& copy); // Copy Default constructor
		// Point &operator = (const Point& src); // Assign
		~Point( void ); // Destructor
		
		float	getx() const;
		float	gety() const;
};

#endif