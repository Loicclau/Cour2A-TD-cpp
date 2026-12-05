#ifndef GAUSSIANGENERATOR_HPP
#define GAUSSIANGENERATOR_HPP

#include "TimeSerieGenerator.hpp"
#include <random>
#include <cmath>

class GaussianGenerator : public TimeSerieGenerator {
private:
    double mean_;
    double stddev_; //l'écart type
public:
    GaussianGenerator(double mean = 0.0, double stddev = 1.0, int seed = 0)
    : TimeSerieGenerator(seed), mean_(mean), stddev_(stddev) {}

    // Génération avec Box-Muller
    std::vector<double> generateTimeSeries(int n) override {
        std::mt19937 generator(seed_);
        std::uniform_real_distribution<double> dist(0.0, 1.0);
        std::vector<double> serie;

        for (int i = 0; i < n; i++) {
            double u1 = dist(generator);
            double u2 = dist(generator);

            double z = std::sqrt(-2.0 * std::log(u1))
                     * std::cos(2.0 * std::acos(-1.0) * u2);
            double value = mean_ + stddev_ * z;
            serie.push_back(value);
        }
        return serie;
    }
};

#endif
