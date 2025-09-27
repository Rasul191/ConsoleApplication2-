#include<iostream>
using namespace std;


namespace Mashina
{
	class Car : public icar
	{

	public:
		void drive() override;
		string Getinfo() override;
		virtual int Getyear() = 0;
	protected:
		int Year;
		string Name;
		string Brand;

		class gruzovik : public Car {
		public:
			gruzovik(string name, string brand, int year);
			void Drive() override;
		}
	class icar {
	public:
		virtual void Drive() = 0;
		virtual ~icar() = default;
		virtual int Getinfo() = 0;
		virtual int Getyear() = 0;
	};
}

