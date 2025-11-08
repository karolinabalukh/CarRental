#include"PersonRepository.h"
#include"PersonSerializer.h"
#include<fstream>
using namespace std;

PersonRepository::PersonRepository(int capacity) :
	BaseRepository("persons.txt", new PersonSerializer(), capacity)
{
	tempPersons = nullptr;
}

PersonRepository::~PersonRepository()
{
	if (tempPersons != nullptr)
		delete[] tempPersons;
}

void PersonRepository::Add(Person car)
{
	BaseRepository::Add(new Person(car));
}

Person* PersonRepository::GetAll()
{
	if (tempPersons != nullptr)
		delete[] tempPersons;

	tempPersons = new Person[count];

	for (int i = 0; i < count; i++)
		tempPersons[i] = *(Person*)items[i];

	return tempPersons;
}