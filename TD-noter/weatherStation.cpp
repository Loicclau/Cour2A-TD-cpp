#include "WeatherStation.hpp"
#include <iostream>
#include <string>
#include <vector>

int WeatherStation::MAX_SENSORS = 10; //var statique
WeatherStation::WeatherStation(string name) {
    this->name = name; } //car pointeur ->


void WeatherStation::listSensors() {
    cout << "Weather Station : " << name << endl;

    for (size_t i = 0; i < sensors.size(); i++) {
        cout<<"Le sensor "<< i <<endl;
        sensors[i]->printInfo();
        cout << "\n" <<endl;
    }
}

bool WeatherStation::addSensor(Sensor* sensor){

    if (sensor == nullptr) { return false;}
    if (searchSensorById(sensor->getSensorID()) != nullptr) {
        cout << "Le Sensor existe deja" << endl;
        return false;
    }

    sensors.push_back(sensor); // ajout du capteur dans le vector
    return true;
}

Sensor* WeatherStation::searchSensorById(string id) { //ont retourne l'indice
    for (size_t i = 0; i < sensors.size(); i++){
        if (sensors[i]->getSensorID() == id) {
            return sensors[i];
        }
    }
    return nullptr;
}
    








