#include"Person.h"

Person::Person(int id, string name) :
	id(id), name(name)
{}

int Person::GetId() const
{
	return id;
}

string Person::GetName() const
{
	return name;
}

string Person::ToString() const
{
	return to_string(id) + " " + name;
}