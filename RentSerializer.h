#pragma once
#include"BaseSerializer.h"
#include"Rent.h"
#include<string>
using namespace std;

class RentSerializer : public BaseSerializer
{
public:
	void Write(Entity* item, ofstream& fout)
	{
		Rent* person = (Rent*)item;
		fout
			<< person->GetCarId() << " "
			<< person->GetPersonId();
	}

	Entity* Read(ifstream& fin)
	{
		int carId, personId;
		fin >> carId >> personId;
		if (carId <= 0)
			return nullptr;

		return new Rent(carId, personId);
	}
};