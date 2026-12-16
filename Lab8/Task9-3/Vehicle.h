#pragma once

#include <string>

class Vehicle // abstract class
{
  public:
    Vehicle() = default;
    Vehicle(double speed, bool isMoving);
    explicit Vehicle(std::string name);
    virtual ~Vehicle() = default;

    [[nodiscard]] double getSpeed() const;
    [[nodiscard]] bool getIsMoving() const;
    [[nodiscard]] const std::string& getName() const;

    void setIsMoving(bool isMoving);
    void setSpeed(double speed);

    virtual void start() = 0;
    virtual void stop() = 0;
    virtual void changeSpeed(double delta);
    virtual void display() const;

    [[nodiscard]] virtual double getMaxSpeed() const = 0;
    [[nodiscard]] virtual std::string getType() const = 0;

  private:
    std::string m_name{"Unnamed"};
    double m_speed{0.0};
    bool m_isMoving{false};
};
