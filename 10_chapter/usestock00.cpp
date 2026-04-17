

// use stock 00 .cpp -- the clinet program
// compile with stock00.cpp

#include<iostream>
#include "stock00.h"

int main()
{
	Stock fluffy_the_cat;		//声明一个变量，是股票变量,创建一个对象
	fluffy_the_cat.acquire("NanoSmart", 20, 12.50);
	fluffy_the_cat.show();
	fluffy_the_cat.buy(15, 18.125);
	fluffy_the_cat.show();
	fluffy_the_cat.sell(400, 20.00);
	fluffy_the_cat.show();
	fluffy_the_cat.buy(300000, 40.125);
	fluffy_the_cat.show();
	fluffy_the_cat.sell(300000, 0.125);
	fluffy_the_cat.show();

	return 0;
}

