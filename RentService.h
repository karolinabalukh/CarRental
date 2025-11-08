#ifndef RENT_SERVICE_H
#define RENT_SERVICE_H

#include"Rent.h"
#include"Car.h"

class RentService
{
public:
	void GetPersonsRentedCars(int personId,
		Rent* rents, int rentsCount,
		Car* cars, int carsCount,
		Car*& carsOut, int& carsOutCount);
};

#endif