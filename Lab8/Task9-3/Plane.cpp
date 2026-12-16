#include "Plane.h"

#include <iostream>
#include <utility>

Plane::Plane(std::string name) : Vehicle(std::move(name))
{
}

void Plane::start()
{
    setIsMoving(true);
    std::cout << "Plane (" << getName() << ") turbines ignited for takeoff.\n";
}

void Plane::stop()
{
    setSpeed(0.0);
    setIsMoving(false);
    std::cout << "Plane (" << getName() << ") landed and stopped.\n";
}

double Plane::getMaxSpeed() const
{
    return 900.0;
}

std::string Plane::getType() const
{
    return "Plane";
}
