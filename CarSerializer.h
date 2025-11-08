#pragma once
#include"BaseSerializer.h"
#include"Car.h"
#include<string>
using namespace std;

class CarSerializer : public BaseSerializer
{
public:
	void Write(Entity* item, ofstream& fout)
	{
		Car* car = (Car*)item;
		fout
			<< car->GetId() << " "
			<< car->GetMake() << " "
			<< car->GetModel() << " "
			<< car->GetYear();
	}

	Entity* Read(ifstream& fin)
	{
		string make, model; int year, id;
		fin >> id >> make >> model >> year;
		if (make == "" && model == "")
			return nullptr;

		return new Car(id, make, model, year);
	}
};