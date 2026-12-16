#include "Car.h"

#include <iostream>
#include <utility>

Car::Car(std::string name) : Vehicle(std::move(name))
{
}

void Car::start()
{
    setIsMoving(true);
    std::cout << "Car (" << getName() << ") engine started.\n";
}

void Car::stop()
{
    setSpeed(0.0);
    setIsMoving(false);
    std::cout << "Car (" << getName() << ") stopped and parked.\n";
}

double Car::getMaxSpeed() const
{
    return 200.0;
}

std::string Car::getType() const
{
    return "Car";
}
