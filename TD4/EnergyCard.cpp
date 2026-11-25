#include "EnergyCard.hpp"
#include <string>
#include <iostream>


EnergyCard::EnergyCard( const std::string& _cardName,
    const std::string& _energyType) : Card(_cardName),
    energyType(_energyType){}