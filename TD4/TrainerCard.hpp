#ifndef TRAINER_CARD_HPP
#define TRAINER_CARD_HPP

#include "Card.hpp"
#include <string>

class TrainerCard : public Card {
public:
    TrainerCard(const std::string& _cardName,
                const std::string& _trainerEffect);

    TrainerCard(const TrainerCard&) = default;
    virtual ~TrainerCard() = default;
private:
	std::string trainerEffect = "heal all your action pokemon";
};

#endif


