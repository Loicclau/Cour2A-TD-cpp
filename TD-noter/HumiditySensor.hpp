#ifndef HUMIDITY_H
#define HUMIDITY_H

#include <iostream>
#include <string>
#include "sensor.hpp"
using namespace std;


class HumiditySensor : public Sensor {
    private:
        int accuracyPercent;
};


#endif