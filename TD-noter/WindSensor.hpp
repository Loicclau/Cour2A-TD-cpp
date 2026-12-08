#ifndef WIND_H
#define WIND_H

#include <iostream>
#include <string>
#include "sensor.hpp"
using namespace std;


class WindSensor : public Sensor {
    private:
        int bladeCount;

};


#endif