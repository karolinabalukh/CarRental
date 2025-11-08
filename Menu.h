#ifndef MENU_H
#define MENU_H

#include"CarRepository.h"
#include"PersonRepository.h"
#include"RentRepository.h"

#include"CarService.h"
#include"RentService.h"

class Menu
{
	CarRepository carRepository;
	PersonRepository personRepository;
	RentRepository rentRepository;

	CarService carService;
	RentService rentService;

public:
	void ShowMenu();

private:
	void HandlePrintAllCars();
	void HandleAddCar();
	void HandlePrintOldestCars();
	void HandlePrintAllPersons();
	void HandleAddPerson();
	void HandleRentCar();
	void HandlePrintPersonRentedCars();
};

#endif