#pragma once

#include "Vehicle.h"

#include <string>

class Car : public Vehicle
{
  public:
    Car() = default;
    explicit Car(std::string name);
    ~Car() override = default;

    void start() override;
    void stop() override;
    [[nodiscard]] double getMaxSpeed() const override;
    [[nodiscard]] std::string getType() const override;
};
