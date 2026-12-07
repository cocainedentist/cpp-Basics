#include "Dog.h"

#include <iostream>

using namespace std;

Dog::Dog()
{
	cout << "Dog Created" << endl;
}

Dog::~Dog()
{
	cout << "Dog Destroyed" << endl;
}

void Dog::Response()
{
	Animal::Response();
	cout << "Said WOOF" << endl;
}