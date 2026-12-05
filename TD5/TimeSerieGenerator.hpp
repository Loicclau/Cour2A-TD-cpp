#ifndef TIMESERIEGENERATOR_HPP
#define TIMESERIEGENERATOR_HPP

#include <iostream>
#include <vector>

class TimeSerieGenerator {
protected:
    int seed_;  // la graine

public:
    // Constructeur par défaut
    TimeSerieGenerator() : seed_(42) {}
    // Constructeur paramétré avec la seed
    TimeSerieGenerator(int seed) : seed_(seed) {}
    virtual ~TimeSerieGenerator() = default;

    // Méthode virtuelle pure qui génèra une série de taille n
    virtual std::vector<double> generateTimeSeries(int n) = 0;
    // Fonction membre statique : imprime la série donnée
    static void printTimeSerie(const std::vector<double>& serie) {
        std::cout << "[ ";
        for (double v : serie) {
            std::cout << v << " ";
        }
        std::cout << "]" << std::endl;
    }
};


#endif