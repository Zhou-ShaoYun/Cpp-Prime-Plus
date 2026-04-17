#ifndef _STRINGBAD_H_
#define _STRINGBAD_H_

#include <iostream>

using namespace std;

class StringBad
{
	private:
		char *str;
		int len;
		static int num_strings;
			//不属于某个类的对象
	public:
		StringBad(const char *s);
		StringBad();
		~StringBad();
		friend ostream &operator<<(ostream &os,const StringBad &st);
			//重载输出运算符
};

#endif

