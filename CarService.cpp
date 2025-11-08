#include"CarService.h"

void CarService::GetOldestCars(Car* cars, int count, Car*& carsOut, int& countOut)
{
	int minYear = cars[0].GetYear();
	for (int i = 1; i < count; i++)
		if (cars[i].GetYear() < minYear)
			minYear = cars[i].GetYear();

	countOut = 0;
	for (int i = 0; i < count; i++)
		if (cars[i].GetYear() == minYear)
			countOut++;

	int iOut = 0;
	carsOut = new Car[countOut];
	for (int i = 0; i < count; i++)
		if (cars[i].GetYear() == minYear)
		{
			carsOut[iOut++] = cars[i];
		}
}