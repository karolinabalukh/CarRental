#include"Menu.h"
#include<iostream>
using namespace std;

void Menu::ShowMenu()
{
	cout << "Greetings! Car Rental! \n";

	while (true)
	{
		cout
			<< "1. Print all cars; \n"
			<< "2. Add new car; \n"
			<< "3. Print oldest cars; \n"
			<< "4. Add new person; \n"
			<< "5. Print all persons; \n"
			<< "6. Rent car; \n"
			<< "7. Print person's reneted card; \n"
			<< "0. Exit. \n";

		char option; cin >> option;

		if (option == '1')
			HandlePrintAllCars();
		else if (option == '2')
			HandleAddCar();
		else if (option == '3')
			HandlePrintOldestCars();
		else if (option == '4')
			HandleAddPerson();
		else if (option == '5')
			HandlePrintAllPersons();
		else if (option == '6')
			HandleRentCar();
		else if (option == '7')
			HandlePrintPersonRentedCars();
		else if (option == '0')
			break;
		else
			cout << "You entered a wrong option. Please try again...\n";
	}

	cout << "End!\n";
}

void Menu::HandleRentCar()
{
	int carId, personId;

	cout << "Enter car id: "; cin >> carId;
	cout << "Enter person id: "; cin >> personId;

	rentRepository.Add(Rent(carId, personId));

	cout << "Rent is saved successfully\n";
}

void Menu::HandlePrintPersonRentedCars()
{
	int personId;
	cout << "Enter person id: "; cin >> personId;

	Car* cars; int count;
	rentService.GetPersonsRentedCars(personId,
		rentRepository.GetAll(), rentRepository.GetCount(),
		carRepository.GetAll(), carRepository.GetCount(),
		cars, count);

	if (count == 0)
	{
		cout << "No cars found.\n";
		return;
	}

	cout << "Person's cars:\n";
	for (int i = 0; i < count; i++)
		cout << cars[i].ToString() << endl;

	delete[] cars;
}

void Menu::HandlePrintAllPersons()
{
	Person* persons = personRepository.GetAll();
	int count = personRepository.GetCount();
	if (count == 0)
	{
		cout << "No person found :( \n";
		return;
	}

	cout << "Person: \n";
	for (int i = 0; i < count; i++)
		cout << persons[i].ToString() << endl;
}

void Menu::HandleAddPerson()
{
	cout << "Enter person info (format: name)\n";
	string name;

	try
	{
		cin >> name;

		personRepository.Add(Person(personRepository.GetCount() + 1, name));
		cout << "Person is added successfully :)\n";
	}
	catch (const char* error)
	{
		cout << "Person not added: " << error << endl;
	}
	catch (...)
	{
		cout << "Person not added: unexpected error" << endl;
	}
}

void Menu::HandlePrintOldestCars()
{
	Car* cars = carRepository.GetAll();
	int count = carRepository.GetCount();
	if (count == 0)
	{
		cout << "No car found :( \n";
		return;
	}

	cout << "Oldest cars: \n";
	Car* oldestCars; int oldestCarsCount;
	carService.GetOldestCars(cars, count, oldestCars, oldestCarsCount);
	for (int i = 0; i < oldestCarsCount; i++)
		cout << oldestCars[i].ToString() << endl;
}

void Menu::HandleAddCar()
{
	cout << "Enter car info (format: make model year)\n";
	string make, model; int year;

	try
	{
		cin >> make >> model >> year; // HW: try to enter string into year??

		carRepository.Add(Car(carRepository.GetCount() + 1, make, model, year));
		cout << "Car is added successfully :)\n";
	}
	catch (const char* error)
	{
		cout << "Car not added: " << error << endl;
	}
	catch (...)
	{
		cout << "Car not added: unexpected error" << endl;
	}
}

void Menu::HandlePrintAllCars()
{
	Car* cars = carRepository.GetAll();
	int count = carRepository.GetCount();
	if (count == 0)
	{
		cout << "No car found :( \n";
		return;
	}

	cout << "Cars: \n";
	for (int i = 0; i < count; i++)
		cout << cars[i].ToString() << endl;
}
