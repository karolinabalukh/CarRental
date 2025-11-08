#include"CarRepository.h"
#include"CarSerializer.h"
#include<fstream>
using namespace std;

CarRepository::CarRepository(int capacity) :
	BaseRepository("cars.txt", new CarSerializer(), capacity)
{
	tempCars = nullptr;
}

CarRepository::~CarRepository()
{
	if (tempCars != nullptr)
		delete[] tempCars;
}

void CarRepository::Add(Car car)
{
	BaseRepository::Add(new Car(car));
}

Car* CarRepository::GetAll() // Entity** -> Car*
{
	if (tempCars != nullptr)
		delete[] tempCars;

	tempCars = new Car[count];
	
	for (int i = 0; i < count; i++)
		tempCars[i] = *(Car*)items[i];

	return tempCars;
}