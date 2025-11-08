#include"BaseRepository.h"
#include<fstream>
using namespace std;

BaseRepository::BaseRepository(string fileName, BaseSerializer* serializer, int capacity) :
	fileName(fileName), capacity(capacity), serializer(serializer)
{
	count = 0;
	items = new Entity*[capacity];
	ReadFromFile();
}

BaseRepository::~BaseRepository()
{
	WriteToFile();
	for (int i = 0; i < count; i++)
		delete items[i];
	delete[] items;
}

void BaseRepository::Add(Entity* item)
{
	items[count++] = item;
}

Entity** BaseRepository::GetAll() const
{
	return items;
}

int BaseRepository::GetCount() const
{
	return count;
}

void BaseRepository::WriteToFile()
{
	ofstream fout(fileName);

	for (int i = 0; i < count; i++)
	{
		serializer->Write(items[i], fout);
		fout << endl;
	}

	fout.close();
}

void BaseRepository::ReadFromFile()
{
	ifstream fin(fileName);

	while (!fin.eof())
	{
		Entity* item = serializer->Read(fin);
		if(item == nullptr)
			continue;
		try
		{
			Add(item);
		}
		catch (...)
		{
			// don't know how to handle :(
		}
	}

	fin.close();
}