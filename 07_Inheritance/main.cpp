#include <iostream>
#include "Cat.h"
#include "Animal.h"

using namespace std;


int main()
{
	Cat* MyCat;

	MyCat = new Cat();
	MyCat->Response();

	delete MyCat;

	return 0;
}
