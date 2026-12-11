#include "weatherStation.hpp"
#include "TemperatureSensor.hpp"
#include "HumiditySensor.hpp"
#include "WindSensor.hpp"

int main() {

    WeatherStation station("Weather Station Creation");
    // Création de 2 capteurs
    TemperatureSensor* t1 = new TemperatureSensor("1", 100);
    TemperatureSensor* t2 = new TemperatureSensor("2", 150);

    HumiditySensor* h1 = new HumiditySensor();
    WindSensor* w1 = new WindSensor();

    // Ajout de capteurs
    station.addSensor(t1);
    station.addSensor(t2);
    station.addSensor(h1);
    station.addSensor(w1);

    // Test d'un doublon
    station.addSensor(t1); //doit ecrire : Le Sensor existe deja 

    // Affichage
    station.listSensors();

    // Recherche
    Sensor* result = station.searchSensorById("1");

    if (result != nullptr) {
        cout << "Sensor trouver dans la liste" << endl;
        result->printInfo();
    }
    delete t1;
    delete t2;
    delete h1;
    delete w1;


    return 0;
}