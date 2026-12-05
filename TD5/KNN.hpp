#ifndef KNN_H
#define KNN_H

#include <vector>
#include <string>
#include <algorithm>
#include <map>
#include <utility>
#include "TimeSeriesDataset.hpp"

class KNN {
private:
    int k_;
    std::string similarity_mesure_;

public:
    // Constructeur
    KNN(int k, std::string similarity_mesure): k_(k), similarity_mesure_(similarity_mesure) {}

    // Évaluation du modèle
    double evaluate(const TimeSeriesDataset& trainData,
                    const TimeSeriesDataset& testData,  const std::vector<int>& ground_truth) {

        if (k_ <= 0 ||
            trainData.getNumberOfSamples() == 0 ||
            testData.getNumberOfSamples() == 0 ||
            ground_truth.size() != testData.getData().size()) {
            return 0.0;
        }

        if (similarity_mesure_ != "dtw" &&
            similarity_mesure_ != "euclidean_distance") {
            return 0.0;
        }

        const auto& train = trainData.getData();
        const auto& labels = trainData.getLabels();
        const auto& test = testData.getData();

        if (labels.size() != train.size()) {
            return 0.0;
        }

        int correct = 0;

        for (size_t i = 0; i < test.size(); i++) {

            // Stocker les distances et les labels
            std::vector<std::pair<double, int>> distances;

            for (size_t j = 0; j < train.size(); j++) {

                double distance;

                if (similarity_mesure_ == "dtw") {
                    distance = trainData.dtw_distance(
                        test[i], train[j]);
                }
                else {
                    distance = trainData.euclidean_distance(
                        test[i], train[j]);
                }

                if (distance >= 0.0) {
                    distances.push_back({distance, labels[j]});
                }
            }

            // Trier les distances
            std::sort(distances.begin(), distances.end());

            if (distances.empty()) {
                continue;
            }

            // Vote des k plus proches voisins
            std::map<int, int> votes;

            int nbVoisins = std::min(
                k_, static_cast<int>(distances.size())
            );

            for (int j = 0; j < nbVoisins; j++) {
                votes[distances[j].second]++;
            }

            // Trouver la classe majoritaire
            int predictedLabel = -1;
            int maxVotes = 0;

            for (const auto& vote : votes) {
                if (vote.second > maxVotes) {
                    maxVotes = vote.second;
                    predictedLabel = vote.first;
                }
            }

            // Comparer avec le vrai label
            if (predictedLabel == ground_truth[i]) {
                correct++;
            }
        }

        // Accuracy entre 0 et 1
        return static_cast<double>(correct) / test.size();
    }
};

#endif
