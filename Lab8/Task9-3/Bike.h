#pragma once

#include "Vehicle.h"

#include <string>

class Bike : public Vehicle
{
  public:
    Bike() = default;
    explicit Bike(std::string name);
    ~Bike() override = default;

    void start() override;
    void stop() override;
    [[nodiscard]] double getMaxSpeed() const override;
    [[nodiscard]] std::string getType() const override;
};
