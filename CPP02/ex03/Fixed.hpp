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
		bool operator < (const Fixed& next_one) const;
		bool operator <= (const Fixed& next_one) const;
		bool operator > (const Fixed& next_one) const;
		bool operator >= (const Fixed& next_one) const;
		bool operator == (const Fixed& next_one) const;
		bool operator != (const Fixed& next_one) const;
		Fixed operator + (const Fixed& next) const;
		Fixed operator - (const Fixed& next) const;
		Fixed operator * (const Fixed& next) const;
		Fixed operator / (const Fixed& next) const;
		Fixed &operator ++ (); //pre-increment
		Fixed operator ++ (int); //post increment
		Fixed &operator -- (); //pre-increment
		Fixed operator -- (int); //post increment
		~Fixed( void ); // Destructor
		void 	setRawBits( int const raw );
		int 	getRawBits( void ) const;
		float	toFloat( void ) const;
		int		toInt( void ) const;
		static Fixed& min(Fixed &A, Fixed &B);
		static Fixed& max(Fixed &A, Fixed &B);
		static const Fixed& min(const Fixed &A, const Fixed &B);
		static const Fixed& max(const Fixed &A, const Fixed &B);
};

std::ostream& operator<<(std::ostream& out, const Fixed& fixed);	

#endif