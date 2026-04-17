// secref.cpp -- defining and using a reference
#include<iostream>

int main(void){
	using namespace std;
	int rats = 101;
	int & rodents = rats;

	 cout << "rats = " << rats << ", rodents = " << rodents << endl;

	 int bunnies = 50;
	rodents = bunnies;

	cout << "after send the value of bunnies to rodens, "
	<< "rats = " << rats << ", rodents = "<< rodents << endl;
	cout << "\nbunnies = " << bunnies << endl;

	cout << "rodents address = " << &rodents;
	cout << "\nbunnies address = " << &bunnies;


	return 0;
}
