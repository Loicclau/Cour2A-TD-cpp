#include "EnergyCard.hpp"
#include <string>
#include <iostream>


EnergyCard::EnergyCard( const std::string& _cardName,
    const std::string& _energyType) : Card(_cardName),
    energyType(_energyType){}

void EnergyCard::displayInfo() const {
    std::cout << "Energy Card : " << cardName << std::endl;
    std::cout << "Energy Type : " << energyType << std::endl;
}

std::string EnergyCard::getEnergyType() const {
    return energyType;
}