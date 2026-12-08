#include "TemperatureSensor.hpp"

// par def
TemperatureSensor::TemperatureSensor() : Sensor() {
    measurementRange = 0; 
 }

TemperatureSensor::TemperatureSensor(string id, int range)
    : Sensor(id) {
    measurementRange = range;
}

string TemperatureSensor::getType() {
    return "TemperatureSensor"; // le type est teperature
}


void TemperatureSensor::printInfo() {
    cout << "Sensor type : " << getType() << endl;
    Sensor::printInfo(); // on appele la fonction parent
    cout << "Measurement range : " << measurementRange << endl;
}

























// // Getter
// int TemperatureSensor::getMeasurementRange() const {
//     return measurementRange;
// }

// // Setter
// void TemperatureSensor::setMeasurementRange(int range) {
//     measurementRange = range;
// }



