#include "gruzovik.h"
#include <iostream>
using namespace std;

namespace Mashina {
	void Car::Drive()
	{
		cout << "Drive" << endl;

	}

	Car::Car(string name, string brand, int year)
	{
		Brand = brand;
		Name = name;
		Year = year;


	}
	string Car::Getinfo() {
		string result;
		result += Brand + "\n";
		result += Year + "\n";
		result += Name + "\n";

		return result;
	}

}