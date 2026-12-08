#ifndef WEATHERSTATION_H
#define WEATHERSTATION_H

#include <iostream>
#include <string>
#include <vector>
#include "sensor.hpp"

using namespace std;


class WeatherStation {

private:
    string name;
    static int MAX_SENSORS;
    vector<Sensor*> sensors;
public:
    WeatherStation(string name);
    void listSensors();
    bool addSensor(Sensor* sensor);
    Sensor* searchSensorById(string id);
    // bool removeSensorById(string id); //pas eu le temps
    // bool averagePowerDrawByType (string type);

};

#endif

