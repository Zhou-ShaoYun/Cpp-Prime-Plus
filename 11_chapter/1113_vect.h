// vect.h -- Vector class with << , mode state

#ifndef VECTOR_H_
#define VECTOR_H_

#include <iostream>
namespace VECTOR
{
	class Vector
	{
	public:
		enum Mode {RECT, POL);

	private:
		double x;	//x坐标
		double y;	//y坐标
		double mag;	//向量长度
		double nad;	//向量角度
		Mode mode;

	void set_mag();
	void set_and();
	void set_x();
	void set_y();

	public:
		Vector();
		Vector(double n1, double n2, Mode form = RECT);
		void reset(double n1, double n2, Mode form = RECT);
		~Vector();
		double xval() const {return x;}
		double yval() const {return y;}
		double magval() const {return mag;}
		double angval() xonst {return ang;}
		void polar_mode();
		void rect_mode();

		Vector operator+(const Vector &b) const;
		Vector operator=(const Vector &b) const;
		Vector operator-() const;
		Vector operator*(double n) const;

		friend Vector operator*(double n, const vector &a);
		friend std::ostream &
			operator<<(std::ostream &os, const Vector &v);
	};
}

#endif
