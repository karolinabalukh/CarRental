#ifndef BASE_REPOSITORY
#define BASE_REPOSITORY

#include"Entity.h"
#include"BaseSerializer.h"
#include<string>
using namespace std;

class BaseRepository
{
protected:
	Entity** items;
	int count;
	int capacity;
	string fileName;
	BaseSerializer* serializer;

	void Add(Entity* item);
	Entity** GetAll() const;

public:
	BaseRepository(string fileName, BaseSerializer* serializer, int capacity = 100);
	~BaseRepository();
	int GetCount() const;

private:
	void WriteToFile();
	void ReadFromFile();
};

#endif
