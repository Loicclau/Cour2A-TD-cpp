#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <string>
#include <vector>

#include "Card.hpp"
#include "PokemonCard.hpp"

class Player {
public:
    Player(const std::string& _playerName);
    Player(const Player&) = default;
    virtual ~Player() = default;

private:
    std::string playerName;

    // Deck de cartes de reserve (Pokemon, Energy, Trainer...)
    std::vector<Card*> benchCards;
    // Deck de cartes Pokemon action
    std::vector<PokemonCard*> actionCard;
};
#endif