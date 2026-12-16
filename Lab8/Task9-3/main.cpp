#include "Bike.h"
#include "Car.h"
#include "Plane.h"
#include "Vehicle.h"

#include <iomanip>
#include <iostream>
#include <memory>
#include <random>
#include <vector>

int main()
{
    std::vector<std::unique_ptr<Vehicle>> vehicles;
    vehicles.push_back(std::make_unique<Bike>("Mountain Bike"));
    vehicles.push_back(std::make_unique<Bike>("Road Bike"));
    vehicles.push_back(std::make_unique<Bike>("City Bike"));
    vehicles.push_back(std::make_unique<Car>("Sedan"));
    vehicles.push_back(std::make_unique<Car>("SUV"));
    vehicles.push_back(std::make_unique<Car>("Sports Car"));
    vehicles.push_back(std::make_unique<Plane>("Boeing 737"));
    vehicles.push_back(std::make_unique<Plane>("Airbus A320"));
    vehicles.push_back(std::make_unique<Plane>("Cessna 172"));

    std::random_device rd;
    std::mt19937 rng(rd());
    std::bernoulli_distribution shouldStart(0.6);

    std::cout << "=== 1. Randomly Starting Vehicles & Setting Initial Speeds ===\n";
    for (const auto& vehicle : vehicles)
    {
        if (shouldStart(rng))
        {
            vehicle->start();
            std::uniform_int_distribution<int> speedDist(
                5, static_cast<int>(vehicle->getMaxSpeed()));
            const auto initialSpeed = static_cast<double>(speedDist(rng));
            vehicle->setSpeed(initialSpeed);
            std::cout << "   -> Initial speed set to " << std::fixed << std::setprecision(1)
                      << vehicle->getSpeed() << " km/h\n";
        }
        else
        {
            std::cout << vehicle->getType() << " (" << vehicle->getName()
                      << ") remained stopped.\n";
        }
    }

    std::cout << "\n=== 2. Changing Vehicle Speeds Randomly (Positive, Negative, or 0) ===\n";
    std::uniform_int_distribution<int> stepFactorDist(-4, 4);
    for (const auto& vehicle : vehicles)
    {
        const double stepUnit = vehicle->getMaxSpeed() / 10.0;
        const double delta = static_cast<double>(stepFactorDist(rng)) * stepUnit;
        std::cout << vehicle->getType() << " (" << vehicle->getName() << ") speed delta: "
                  << std::showpos << std::fixed << std::setprecision(1) << delta << std::noshowpos
                  << " km/h\n";
        vehicle->changeSpeed(delta);
    }

    std::cout << "\n=== 3. All Vehicles Status & Speed ===\n";
    for (const auto& vehicle : vehicles)
    {
        vehicle->display();
    }

    std::cout << "\n=== 4. Average Speed of Moving Vehicles ===\n";
    double totalMovingSpeed = 0.0;
    int movingCount = 0;

    for (const auto& vehicle : vehicles)
    {
        if (vehicle->getIsMoving())
        {
            totalMovingSpeed += vehicle->getSpeed();
            ++movingCount;
        }
    }

    if (movingCount > 0)
    {
        const double averageSpeed = totalMovingSpeed / movingCount;
        std::cout << "Moving vehicles: " << movingCount << " / " << vehicles.size() << '\n';
        std::cout << "Average speed of moving vehicles: " << std::fixed << std::setprecision(2)
                  << averageSpeed << " km/h\n";
    }
    else
    {
        std::cout << "No vehicles are currently moving.\n";
    }

    return 0;
}
