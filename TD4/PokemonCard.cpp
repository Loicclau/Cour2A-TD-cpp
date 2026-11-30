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
    std::cout << "Attached energy : " << attachedEnergy << std::endl;

    for (const auto& attack : attacks) {
        std::cout << "Attack " << std::get<0>(attack)
                  << " : " << std::get<2>(attack)
                  << " | Damage : " << std::get<3>(attack)
                  << " | Energy needed : " << std::get<1>(attack)
                  << std::endl;
    }
}

void PokemonCard::attachEnergy() {
    attachedEnergy++;
}

void PokemonCard::takeDamage(int damage) {
    hp -= damage;
    if (hp < 0) { hp = 0;}
}

int PokemonCard::getAttackDamage(int attackIndex) const {
    if (attackIndex < 0 || attackIndex >= static_cast<int>(attacks.size())) {
        return 0; }
    return std::get<3>(attacks[attackIndex]);
}

std::string PokemonCard::getPokemonName() const {return cardName; }

std::string PokemonCard::getAttackName(int attackIndex) const {
    if (attackIndex < 0 || attackIndex >= static_cast<int>(attacks.size())) {
        return "";
    }

    return std::get<2>(attacks[attackIndex]);
}