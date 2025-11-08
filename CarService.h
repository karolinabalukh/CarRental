#ifndef CAR_SERVICE_H
#define CAR_SERVICE_H

#include"Car.h"

class CarService
{
public:
	void GetOldestCars(Car* cars, int count, Car*& carsOut, int& countOut);
};

#endif
