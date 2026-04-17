// calling.cpp -- defining, prototyping, and calling a function

#include<iostream>

void simple();	// function prototype, 函数声明,只有函数头;

int main(void)
{
	using namespace std;
	cout << "main() will call the simple() function:\n";

	simple();	// function calling, 在main()函数调用simple()函数
	cout << "main() isfinished with the simple() function.\n";

	return 0;

}

void simple()
{
	std::cout << "I'm but a simple function.\n";
}
