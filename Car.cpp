#include"Car.h"

Car::Car(int id, string make, string model, int year):
	id(id), make(make), model(model), year(year)
{
	if (year < 0)
		throw "Negative year";
}

int Car::GetId() const
{
	return id;
}

int Car::GetYear() const
{
	return year;
}

string Car::GetMake() const
{
	return make;
}

string Car::GetModel() const
{
	return model;
}

void Car::SetYear(int year)
{
	(*this).year = year;
}

string Car::ToString() const
{
	return to_string(id) + " " + make + " " + model + " " + to_string(year);
}