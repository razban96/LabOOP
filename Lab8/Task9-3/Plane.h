#pragma once

#include "Vehicle.h"

#include <string>

class Plane : public Vehicle
{
  public:
    Plane() = default;
    explicit Plane(std::string name);
    ~Plane() override = default;

    void start() override;
    void stop() override;
    [[nodiscard]] double getMaxSpeed() const override;
    [[nodiscard]] std::string getType() const override;
};
