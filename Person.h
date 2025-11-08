#ifndef PERSON_H
#define PERSON_H

#include<string>
#include"Entity.h"
using namespace std;

class Person : public Entity
{
	int id;
	string name;

public:
	Person(int id = 0, string name = "");

	int GetId() const;
	string GetName() const;

	string ToString() const;
};

#endif