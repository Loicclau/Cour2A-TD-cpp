#include "PokemonCard.hpp"
#include <iostream>
#include <tuple>

PokemonCard::PokemonCard(
    const std::string& _cardName,
    const std::string& _pokemonType,
    const std::string& _familyName,
    int _evolutionLevel,
    int _maxHp,
    int _maxEnergie,
    const std::string& _attackName,
    int _damage,
    int _maxEnergie2,
    const std::string& _attackName2,
    int _damage2
)
    : Card(_cardName),
      pokemonType(_pokemonType),
      familyName(_familyName),
      evolutionLevel(_evolutionLevel),
      maxHp(_maxHp),
      hp(_maxHp)
{
    attacks.push_back(std::make_tuple(1, _maxEnergie, _attackName, _damage));
    attacks.push_back(std::make_tuple(2, _maxEnergie2, _attackName2, _damage2));
}

// Fonction displayInfo en dehors du constructeur
void PokemonCard::displayInfo() const {
    std::cout << "Pokemon : " << cardName << std::endl;
    std::cout << "Type : " << pokemonType << std::endl;
    std::cout << "Family : " << familyName << std::endl;
    std::cout << "Evolution level : " << evolutionLevel << std::endl;
    std::cout << "HP : " << hp << "/" << maxHp << std::endl;
}