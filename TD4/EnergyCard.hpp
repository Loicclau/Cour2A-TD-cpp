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

private:
	std::string energyType;
};

#endif 