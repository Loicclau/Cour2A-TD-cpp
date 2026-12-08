#ifndef SENSOR_H
#define SENSOR_H

#include <iostream>
#include <string>
using namespace std;

class Sensor{
    private:
    string sensorId;
    string model;
    string location;
    int installationYear;
    double samplingRateHz;
    double powerDrawMw;
    bool isOutOfOrder;

public:
    Sensor();
    Sensor(string id): 
    sensorId(id) {}; //parametre

    Sensor(const Sensor& s); // recopie
    virtual ~Sensor() = default;

    std::string getSensorID() const;
    std::string getModel() const;
    std::string getLocation() const;
    int getYear() const;
    double getSamplingRate() const;
    double getPower() const;
    bool getOutOfOrder() const;


    void setSensorID(std::string id);
    void setModel(std::string Model);
    void setLocation(std::string Location);
    void setYear(int Year);
    void setSamplingRate(double SamplingRate);
    void setPower(double Power);
    bool setOutOfOrder(bool OutOfOrder);

    
    void calibrate();
    std::string virtual getType();
    void virtual printInfo();
};

#endif













