#include"Rent.h"

Rent::Rent(int carId, int personId) :
	carId(carId), personId(personId)
{
}

int Rent::GetCarId() const
{
	return carId;
}

int Rent::GetPersonId() const
{
	return personId;
}