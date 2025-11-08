#pragma once
#include"BaseSerializer.h"
#include"Person.h"
#include<string>
using namespace std;

class PersonSerializer : public BaseSerializer
{
public:
	void Write(Entity* item, ofstream& fout)
	{
		Person* person = (Person*)item;
		fout
			<< person->GetId() << " "
			<< person->GetName();
	}

	Entity* Read(ifstream& fin)
	{
		string name; int id;
		fin >> id >> name;
		if (name == "")
			return nullptr;

		return new Person(id, name);
	}
};