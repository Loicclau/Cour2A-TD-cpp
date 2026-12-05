#ifndef STEPGENERATOR_HPP
#define STEPGENERATOR_HPP
#include "TimeSerieGenerator.hpp"
#include <random>
#include <vector>

class StepGenerator : public TimeSerieGenerator {
public:
    StepGenerator(int seed = 0) : TimeSerieGenerator(seed) {}

    // geere une série temporelle en step 50% la donnee d'avant et 50% ramdom entre 0 et 100
    std::vector<double> generateTimeSeries(int n) override {
        std::mt19937 generator(seed_);
        std::uniform_real_distribution<double> valueDist(0.0, 100.0); //l'ecart
        std::uniform_int_distribution<int> choiceDist(0, 1);
        std::vector<double> serie;
        double previousValue = 0.0;

        for (int i = 0; i < n; i++) {
            if (i == 0) {
                serie.push_back(0.0);
                continue;
            }
            // 50% de chance de choisir une nouvelle valeur
            // 50% de chance de garder la précédente
            if (choiceDist(generator) == 1) {
                previousValue = valueDist(generator);
            }
            serie.push_back(previousValue);
        }
        return serie;
    }
};

#endif
