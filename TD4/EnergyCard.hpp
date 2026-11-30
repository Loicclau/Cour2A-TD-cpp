#ifndef ENERGY_CARD_HPP
#define ENERGY_CARD_HPP

#include "Card.hpp"
#include <string>

class EnergyCard : public Card{
public:

	EnergyCard(const std::string& _cardName,
               const std::string& _energyType);
	EnergyCard(const EnergyCard&) = default;
	virtual ~EnergyCard() = default;

	// new fonction pour jouer au jeu dans le main
	void displayInfo() const override;
    std::string getEnergyType() const;

private:
	std::string energyType;
};

#endif 