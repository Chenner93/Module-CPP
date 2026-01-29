#ifndef FIXED_HPP
#define FIXED_HPP

class	Fixed
{
	private:
	
		int		RawBits;
		static const int nbFracBits = 8;

	public:
		
		Fixed( void ); //Default constructor
		Fixed ( const int value );
		Fixed ( const float value );
		Fixed(const Fixed& copy); // Copy Default constructor
		Fixed &operator = (const Fixed& src); // Assign
		Fixed &operator << (const Fixed& src);
		~Fixed( void ); // Destructor
		void 	setRawBits( int const raw );
		int 	getRawBits( void ) const;
		float	toFloat( void ) const;
		int		toInt( void ) const;

};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);	

#endif