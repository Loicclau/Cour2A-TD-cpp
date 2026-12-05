#ifndef TIMESERIESDATASET_HPP
#define TIMESERIESDATASET_HPP

#include <vector>
#include <cmath>
#include <algorithm>
#include <limits>

class TimeSeriesDataset {
private:
    bool zNormalize_;
    bool isTrain_;
    // plusieurs séries temporelles
    std::vector<std::vector<double>> data_;
    std::vector<int> labels_;       // Labels des séries de train

public:
    TimeSeriesDataset(bool zNormalize, bool isTrain)
        : zNormalize_(zNormalize), isTrain_(isTrain) {}




    // Ajouter une série avec label
    void addTimeSeries(const std::vector<double>& serie, int label) {
        data_.push_back(serie);
        labels_.push_back(label);
    }

    // Ajouter une série sans label (dataset de test)
    void addTimeSeries(const std::vector<double>& serie) {
        data_.push_back(serie);
    }



    // Distance euclidienne
    double euclidean_distance(const std::vector<double>& serie1,
                              const std::vector<double>& serie2) const {
        if (serie1.size() != serie2.size()) {return -1.0;}
        double sum = 0.0;

        for (size_t i = 0; i < serie1.size(); i++) {
            double diff = serie1[i] - serie2[i];
            sum += diff * diff;
        }
        return std::sqrt(sum);
    }



    // Distance Dynamic Time Warping (DTW)
    double dtw_distance(const std::vector<double>& serie1,
                        const std::vector<double>& serie2) const {

        if (serie1.empty() || serie2.empty()) {return -1.0; }
        size_t n = serie1.size();
        size_t m = serie2.size();

        std::vector<std::vector<double>> dp(
            n + 1,
            std::vector<double>(m + 1,
                std::numeric_limits<double>::infinity())
        );

        dp[0][0] = 0.0;

        for (size_t i = 1; i <= n; i++) {
            for (size_t j = 1; j <= m; j++) {

                double cost = std::abs(serie1[i - 1] - serie2[j - 1]);

                dp[i][j] = cost + std::min({
                    dp[i - 1][j],
                    dp[i][j - 1],
                    dp[i - 1][j - 1]
                });
            }
        }
        return dp[n][m];
    }

    // Getters pour le main
    const std::vector<std::vector<double>>& getData() const {
        return data_;
    }
    const std::vector<int>& getLabels() const {
        return labels_;
    }
    int getNumberOfSamples() const {
        return static_cast<int>(data_.size());
    }

    bool getIsTrain() const {
        return isTrain_;
    }

    bool getZNormalize() const {
        return zNormalize_;
    }
};




#endif
