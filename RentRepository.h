#ifndef RENT_REPOSITORY
#define RENT_REPOSITORY

#include"Rent.h"
#include"BaseRepository.h"
#include<string>
using namespace std;

class RentRepository : public BaseRepository
{
	Rent* tempRents;

public:
	RentRepository(int capacity = 100);
	~RentRepository();

	void Add(Rent rent);
	Rent* GetAll();
};

#endif
