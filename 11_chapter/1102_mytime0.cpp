// mytime0.cpp -- implementing Time methods

#include<iostream>
#include "1101_mytime0.h"

Time::Time()	//默认构造函数Time()，所属Time类
{		//小时变量、分钟变量初始化为0
	hours = minutes = 0;
}

Time::Time(int h, int m)	//构造函数Time(int h, int m， 所属Time类
{				//记录参数，小时参数，分钟参数
	hours = h;
	minutes = m;
}

void Time::AddMin(int m)	//没有返回值函数AddMin(int m)， 所属Time类
{				//参数是增量，增加了m分钟，类的数据成员做出相应的改变
	minutes += m;
	hours += minutes / 60;
	minutes %= 60;
}

void Time::AddHr(int h)		//函数AddHR(int h)
{				//参数是小时增量
	hours += h;
}

void Time::Reset(int h,int m)	//函数Reset(int h, int m))
{
	hours = h;		//重置函数
	minutes = m;
}

Time Time ::Sum(const Time &t) const	//返回Time类的函数Sum(t),传递的是Time类，而且引用位置
{				//sum变量，Time类型，利用sum数据成员，
	Time sum;
	sum.minutes = minutes +t.minutes;
	sum.hours = hours + t.hours + sum.minutes/60;
	sum.minutes %= 60;
	return sum;
}

void Time::Show() const
{
	std::cout << hours << " hours, " << minutes << " minutes";
}
