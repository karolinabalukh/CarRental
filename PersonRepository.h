#ifndef PERSON_REPOSITORY
#define PERSON_REPOSITORY

#include"Person.h"
#include"BaseRepository.h"
#include<string>
using namespace std;

class PersonRepository : public BaseRepository
{
	Person* tempPersons;

public:
	PersonRepository(int capacity = 100);
	~PersonRepository();

	void Add(Person person);
	Person* GetAll();
};

#endif
