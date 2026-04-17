//firstref.cpp -- defining and using a reference

#include<iostream>
int main(void){

	using namespace std;
	int rats = 101;
	int & rodents = rats;

	cout << "rats = " << rats;
	cout << " , rodents = " << rodents << endl;

	rodents++;

	cout << " after rodents++, ";
	cout << "rats = " << rats;
	cout << " , rodents = " << rodents << endl;

	cout <<"rats address = " << &rats <<endl;
	cout << "\norodents address = " << &rodents << endl;

	return 0;
}
