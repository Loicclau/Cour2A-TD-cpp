#include "TrainerCard.hpp"
#include <iostream>

TrainerCard::TrainerCard(const std::string& _cardName,
    const std::string& _trainerEffect) : Card(_cardName),
      trainerEffect(_trainerEffect){}



void TrainerCard::displayInfo() const {
    std::cout << "Trainer Card - Name: " << cardName << ",";
    std::cout << " Trainer Effect : " << trainerEffect << std::endl;
}

std::string TrainerCard::getTrainerEffect() const {
    return trainerEffect;
}


