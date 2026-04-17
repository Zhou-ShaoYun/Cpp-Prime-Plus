#include "stringbad.h"
#include <iostream>

int main(void)
{
	StringBad headline1("Hello world");
	StringBad headline2("Good morning");
	StringBad sports("I love you, Rick");

	cout << "headline1: " << headline1 << endl;
	cout << "headline2: " << headline2 << endl;
	cout << "Sports: " << sports << endl;

	return 0;
}
