#include "Sensor.hpp"

// Constructeur def
Sensor::Sensor() {
    sensorId = "";
    model = "";
    location = "";
    installationYear = 0;
    samplingRateHz = 0.0;
    powerDrawMw = 0.0;
    isOutOfOrder = false;
}

Sensor::Sensor(const Sensor& s) {
    sensorId = s.sensorId;
    model = s.model;
    location = s.location;
    installationYear = s.installationYear;
    samplingRateHz = s.samplingRateHz;
    powerDrawMw = s.powerDrawMw;
    isOutOfOrder = s.isOutOfOrder;
}

void Sensor::calibrate() {
    if (isOutOfOrder) {
        cout << "Sensor " << sensorId << " is out of order" << endl;
    }
    else {cout << "Calibrating sensor " << sensorId << " at " << samplingRateHz <<" Hz" <<endl;}
}

std::string Sensor::getType() {
    return "type inconnu";
}

void Sensor::printInfo() {
    cout << "Sensor of unknown type :" << endl;
    cout << "Sensor ID : " << sensorId << endl;
    cout << "Model : " << model << endl;
    cout << "Location : " << location << endl;
    cout << "Installed in : " << installationYear << endl;
    cout << "Sampling rate : " << samplingRateHz << " Hz" << endl;
    cout << "Power draw : " << powerDrawMw << " mW" << endl;
    cout << "this sensor is working" << endl;
}

// GETTERS
string Sensor::getSensorID() const {
    return sensorId;
}
string Sensor::getModel() const {
    return model;
}
string Sensor::getLocation() const {
    return location;
}

int Sensor::getYear() const {
    return installationYear;
}
double Sensor::getSamplingRate() const {
    return samplingRateHz;
}
double Sensor::getPower() const {
    return powerDrawMw;
}

bool Sensor::getOutOfOrder() const {
    return isOutOfOrder;
}

// SETTERS
void Sensor::setSensorID(string id) {
    sensorId = id;
}

void Sensor::setModel(string Model) {
    model = Model;
}
void Sensor::setLocation(string Location) {
    location = Location;
}
void Sensor::setYear(int Year) {
    installationYear = Year;
}

void Sensor::setSamplingRate(double SamplingRate) {
    samplingRateHz = SamplingRate;
}

void Sensor::setPower(double Power) {
    powerDrawMw = Power;
}

bool Sensor::setOutOfOrder(bool OutOfOrder) {
    isOutOfOrder = OutOfOrder;
    return isOutOfOrder;
}