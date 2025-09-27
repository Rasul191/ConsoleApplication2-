#include<iostream>
#include "car.h"
using namespace std;



namespace Mashina {
	class supercar : public Car 
	{
	public:
		supercar(string name, string brand, int year);

		void Drive();

	

	};
}