#ifndef CAR_H
#define CAR_H

#include<string>
#include"Entity.h"
using namespace std;

class Car : public Entity
{
	int id;
	string make;
	string model;
	int year;

public:
	Car(int id = 0, string make = "", string model = "", int year = 2025);

	int GetId() const;
	int GetYear() const;
	string GetMake() const;
	string GetModel() const;

	void SetYear(int year);

	string ToString() const;
};

#endif