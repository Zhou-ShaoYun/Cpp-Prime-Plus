//
#include<iostream>

using namespace std;

class Num
{
	private:
		int n;
	publiac:
		Num();
		Num(int m);
		Num operator+(const Num &t) const;
		void Show() const;
}

Num::Num()	//默认构造函数
{
	n = 0;
}


Num::Num(int m)
{
	n=m;
}


Num Num::operator+(const Num &t) const
{
	Num temp;	//变量用来返回值
	temp.n = n + t.n;

	return temp;
}


void Num::Show() const
{
	cout << "n = " << n  << endl;
}

int main(void)
{
	Num a(10);
	a.Show();

	Num



	return 0'
}
