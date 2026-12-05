#ifndef SINWAVEGENERATOR_HPP
#define SINWAVEGENERATOR_HPP

#include "TimeSerieGenerator.hpp"
#include <vector>
#include <cmath>

class SinWaveGenerator : public TimeSerieGenerator {
private:
    double amplitude_;  // Amplitude A
    double frequency_;  // Fréquence f
    double phase_;      // Phase initiale P

public:
    SinWaveGenerator(double A = 1.0, double f = 0.1, double P = 0.0, int seed = 0) : 
    TimeSerieGenerator(seed), amplitude_(A), frequency_(f), phase_(P) {}

    // Génère une série temporelle sinusoïdale (sin)
    std::vector<double> generateTimeSeries(int n) override {
     std::vector<double> serie;
        for (int i = 0; i < n; i++) {
            double value = amplitude_ * std::sin(2.0 * std::acos(-1.0) * frequency_ * i + phase_);

            serie.push_back(value);
        }
        return serie;
    }
};

#endif
