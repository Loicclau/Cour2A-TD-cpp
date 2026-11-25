#ifndef POKEMON_CARD_HPP
#define POKEMON_CARD_HPP

#include "Card.hpp"
#include <string>
#include <tuple>
#include <vector>

class PokemonCard : public Card {
public:
	PokemonCard(const std::string& _cardName,
		const std::string& _pokemonType,
		const std::string& _familyName,
		int _evolutionLevel, 
		int _maxHp,
		int _maxEnergie,
		const std::string& _attackName,
		int _damage,
		int _maxEnergie2,
		const std::string& _attackName2,
		int _damage2);
	PokemonCard(const PokemonCard&) = default;
	virtual ~PokemonCard() = default;

	void displayInfo() const override;

private:
	std::string pokemonType;
	std::string familyName;
	int evolutionLevel;
	int maxHp;
	int hp;
	std::vector<std::tuple<int, int, std::string, int>> attacks;
};

#endif