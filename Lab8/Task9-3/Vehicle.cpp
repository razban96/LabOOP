#include "Vehicle.h"

#include <algorithm>
#include <iomanip>
#include <iostream>
#include <utility>

Vehicle::Vehicle(double speed, bool isMoving)
    : m_speed(speed < 0.0 ? 0.0 : speed), m_isMoving(isMoving && speed > 0.0)
{
}

Vehicle::Vehicle(std::string name) : m_name(std::move(name))
{
}

double Vehicle::getSpeed() const
{
    return m_speed;
}

bool Vehicle::getIsMoving() const
{
    return m_isMoving;
}

const std::string& Vehicle::getName() const
{
    return m_name;
}

void Vehicle::setIsMoving(bool isMoving)
{
    m_isMoving = isMoving;
}

void Vehicle::setSpeed(double speed)
{
    if (speed <= 0.0)
    {
        m_speed = 0.0;
        m_isMoving = false;
        return;
    }

    m_speed = std::min(speed, getMaxSpeed());
    m_isMoving = true;
}

void Vehicle::changeSpeed(double delta)
{
    if (!m_isMoving)
    {
        std::cout << getType() << " (" << m_name << ") is stopped; speed remains 0.0 km/h.\n";
        return;
    }

    const double newSpeed = m_speed + delta;
    if (newSpeed <= 0.0)
    {
        stop();
    }
    else
    {
        m_speed = std::min(newSpeed, getMaxSpeed());
    }
}

void Vehicle::display() const
{
    std::cout << std::left << std::setw(6) << getType() << " | " << std::setw(14) << m_name
              << " | Speed: " << std::right << std::setw(6) << std::fixed << std::setprecision(1)
              << m_speed << " km/h | Status: " << (m_isMoving ? "Moving" : "Stopped") << '\n';
}
