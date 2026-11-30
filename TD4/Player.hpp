#ifndef PLAYER_HPP
#define PLAYER_HPP

#include <string>
#include <vector>

#include "Card.hpp"
#include "PokemonCard.hpp"

class Player {
public:
    Player(const std::string& _playerName);
    Player(const Player&) = delete;
    Player& operator=(const Player&) = delete;
    ~Player();

    // new fonction pour jouer au jeu dans le main

    void addCardToBench(Card* card);
    void activatePokemonCard(int index);
    void attachEnergyCard(int energyIndex, int pokemonIndex);
    void displayBench() const;
    void displayAction() const;
    void attack(int pokemonIndex,int attackIndex,
            Player& opponent,int targetIndex);
    void useTrainer(int index);

    std::string getPlayerName() const;

    
private:
    std::string playerName;

    // Deck de cartes de reserve (Pokemon, Energy, Trainer...)
    std::vector<Card*> benchCards;
    // Deck de cartes Pokemon action
    std::vector<PokemonCard*> actionCard;
};
#endif