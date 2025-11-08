#include"RentService.h"

void RentService::GetPersonsRentedCars(int personId,
	Rent* rents, int rentsCount,
	Car* cars, int carsCount,
	Car*& carsOut, int& carsOutCount)
{
	carsOutCount = 0;
	carsOut = nullptr;
	for (int i = 0; i < rentsCount; i++)
		if (rents[i].GetPersonId() == personId)
			carsOutCount++;

	if (carsOutCount == 0)
		return;

	carsOut = new Car[carsOutCount];
	int idx = 0;
	for (int i = 0; i < rentsCount; i++)
		if (rents[i].GetPersonId() == personId)
		{
			for(int j = 0; j < carsCount; j++)
				if (cars[j].GetId() == rents[i].GetCarId())
				{
					carsOut[idx++] = cars[j];
					break;
				}
		}
}