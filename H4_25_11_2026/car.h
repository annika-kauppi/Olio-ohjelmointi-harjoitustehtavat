#ifndef CAR_H
#define CAR_H

#include <string>
#include "Engine.h"
#include "Wheel.h"

class Car {
private:
    Engine objEngine;
    Wheel objWheel1;
    Wheel objWheel2;
    Wheel objWheel3;
    Wheel objWheel4;
    std::string model;
    std::string brand;

public:
    Car();
    Car(std::string br, std::string mod);

    void setEngine();
    void setWheels();

    std::string getModel() const;
    void setModel(std::string mod);

    std::string getBrand() const;
    void setBrand(std::string br);

    void printDetails() const;
};

#endif // CAR_H
