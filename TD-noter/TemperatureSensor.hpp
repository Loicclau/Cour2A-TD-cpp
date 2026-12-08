#ifndef TEMPERATURESENSOR_H
#define TEMPERATURESENSOR_H

#include <iostream>
#include <string>
#include "sensor.hpp"
using namespace std;

class TemperatureSensor : public Sensor {
private:
    int measurementRange;

public:
    TemperatureSensor();
    TemperatureSensor(string id, int range);
    // les méthodes virtuelles
    string getType() override;
    void printInfo() override;

};

#endif