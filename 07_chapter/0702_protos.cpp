// protos.cpp -- using prototypes and function calls

#include<iostream>

void cheers(int);
double cube(double x);

int main(void)
{
	using namespace std;

	cheers(5);			// 调用函数,function call

	cout << "Give me a number: ";	// 字符串提示信息
	double side;			// 变量 记录边长
	cin >>side;			// 用户输入边长信息

	double volume = cube(side);	// 利用边长信息,调用计算cube()函数,变量记录

	cout << "A " << side << "-foot cube has a volum of ";
	cout << volume << " cubic feet.\n";

	cheers(cube(2));		// 调用cheer()函数

	return 0;
}

void cheers(int n )			// cheer函数 作用输出 字符串流
{
	using namespace std;
	for(int i = 0; i<n ;i++)
		cout << "Cheers! ";

	cout << endl;
}
double cube(double x)			// cube函数 作用计算立方数,并且返回结果
{
	return x*x*x;
}
