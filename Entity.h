#pragma once
#include<string>
using namespace std;

class Entity
{
public:
	virtual string ToString() const 
	{
		return "";
	}

	virtual ~Entity() {}
};

// class Car: public Entity
// Entity* item = new Car(...);
// item->ToString()
// ...
// delete item;