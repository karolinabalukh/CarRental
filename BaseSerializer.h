#pragma once
#include"Entity.h"
#include<fstream>
using namespace std;

class BaseSerializer
{
public:
	virtual void Write(Entity* item, ofstream& fout) 
	{

	}

	virtual Entity* Read(ifstream& fin)
	{
		return nullptr;
	}
};