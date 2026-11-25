#include "TrainerCard.hpp"
#include <iostream>

TrainerCard::TrainerCard(const std::string& _cardName,
    const std::string& _trainerEffect) : Card(_cardName),
      trainerEffect(_trainerEffect){}
