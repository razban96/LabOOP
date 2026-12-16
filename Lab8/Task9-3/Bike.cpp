#include "Bike.h"

#include <iostream>
#include <utility>

Bike::Bike(std::string name) : Vehicle(std::move(name))
{
}

void Bike::start()
{
    setIsMoving(true);
    std::cout << "Bike (" << getName() << ") started pedaling.\n";
}

void Bike::stop()
{
    setSpeed(0.0);
    setIsMoving(false);
    std::cout << "Bike (" << getName() << ") braked to a stop.\n";
}

double Bike::getMaxSpeed() const
{
    return 40.0;
}

std::string Bike::getType() const
{
    return "Bike";
}
