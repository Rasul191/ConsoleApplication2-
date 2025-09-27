#include<iostream>
#include "car.h"
using namespace std;
namespace Mashina {
	class teshelacar : public Car
	{
	public:
		teshelacar(string name, string brand, int year);
		void Drive() override;

	};
}