#ifndef CAR_REPOSITORY
#define CAR_REPOSITORY

#include"Car.h"
#include"BaseRepository.h"
#include<string>
using namespace std;

class CarRepository : public BaseRepository
{
	Car* tempCars;

public:
	CarRepository(int capacity = 100);
	~CarRepository();

	void Add(Car car);
	Car* GetAll();
};

#endif
