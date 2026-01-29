#ifndef FIXED_HPP
#define FIXED_HPP

class	Fixed
{
	private:
	
		int	RawBits = 42;
		static const int nbFracBits = 8;

	public:
		
		Fixed( void ); //Default constructor
		Fixed(const Fixed& copy); // Copy Default constructor
		Fixed &operator = (const Fixed& src); // Assign
		~Fixed( void ); // Destructor
		void 	setRawBits( int const raw );
		int 	getRawBits( void ) const;
};

#endif