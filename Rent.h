#ifndef RENT_H
#define RENT_H

#include"Entity.h"

class Rent : public Entity
{
	int carId;
	int personId;

public:
	Rent(int carId = 0, int personId = 0);

	int GetCarId() const;
	int GetPersonId() const;
};

#endif // !RENT_H
