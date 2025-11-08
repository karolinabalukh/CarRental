#include"RentRepository.h"
#include"RentSerializer.h"
#include<fstream>
using namespace std;

RentRepository::RentRepository(int capacity) :
	BaseRepository("rents.txt", new RentSerializer(), capacity)
{
	tempRents = nullptr;
}

RentRepository::~RentRepository()
{
	if (tempRents != nullptr)
		delete[] tempRents;
}

void RentRepository::Add(Rent car)
{
	BaseRepository::Add(new Rent(car));
}

Rent* RentRepository::GetAll()
{
	if (tempRents != nullptr)
		delete[] tempRents;

	tempRents = new Rent[count];

	for (int i = 0; i < count; i++)
		tempRents[i] = *(Rent*)items[i];

	return tempRents;
}