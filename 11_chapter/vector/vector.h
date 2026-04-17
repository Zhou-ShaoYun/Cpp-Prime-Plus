
#ifndef __VECTOR_H__

#define __VECTOR_H__

#include <iostream>

namespace VECTOR
{
	class Vector
	{
		public:
			enum Mode{RECT, POL};	// 枚举类型；
		private:
			double x;
			double y;
			double mag;
			double ang;
			Mode mode;
			void set_mag();
			void set_ang();
			void set_x();
			void set_y();
		public:
			Vector();
			Vector(double n1, double n2, Vector::Mode form = Vector:: RECT);	//由于Mode RECT是定义在class Vector内部的，
			void reset(double n1, double n2, Vector::Mode form = Vector:: RECT);//所以 在累的方法声明里，他们要加上类名限定；
			double xval() const { return x;}

			double yval() const { return y;}
			double magval() const { return mag;}
			double angval() const { return ang;}
			void polar_mode();
			void rect_mode();


			Vector operator+(const Vector &b) const;	//调用类的对象
			Vector operator-(const Vector &b) const;
			Vector operator-() const;
			Vector operator*(double n) const;

			friend Vector operator*(double n, const Vector &a);
			friend ostream &operator<<(ostream &os, const Vector &v); 
	};
}

#endif
