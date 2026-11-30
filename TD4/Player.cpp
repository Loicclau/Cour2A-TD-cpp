#include "Player.hpp"
#include "EnergyCard.hpp"
#include "TrainerCard.hpp"


#include <iostream>
#include <memory>

Player::Player(const std::string& _playerName)
    : playerName(_playerName) {}

Player::~Player() {
    for (Card* card : benchCards) {
        delete card;
    }

    benchCards.clear();
    actionCard.clear();
}

void Player::addCardToBench(Card* card) {
    if (card != nullptr) {
        benchCards.push_back(card);
    }
}

void Player::activatePokemonCard(int index) {

    if (index < 0 || index >= static_cast<int>(benchCards.size())) {
        std::cout << "Invalid card index!" << std::endl;
        return;
    }

    PokemonCard* pokemon =
        dynamic_cast<PokemonCard*>(benchCards[index]);

    if (pokemon == nullptr) {
        std::cout << "This card is not a Pokemon Card!" << std::endl;
        return;
    }

    actionCard.push_back(pokemon);

    std::cout << playerName
              << " is activating a Pokemon Card: "
              << pokemon->getPokemonName()
              << std::endl;
}

void Player::attachEnergyCard(int energyIndex, int pokemonIndex) {

    if (energyIndex < 0 || energyIndex >= static_cast<int>(benchCards.size()) ||
        pokemonIndex < 0 || pokemonIndex >= static_cast<int>(actionCard.size())) {
        std::cout << "Invalid index!" << std::endl;
        return;
    }

    EnergyCard* energy =
        dynamic_cast<EnergyCard*>(benchCards[energyIndex]);

    if (energy == nullptr) {
        std::cout << "This card is not an Energy Card!" << std::endl;
        return;
    }

    PokemonCard* pokemon = actionCard[pokemonIndex];

    pokemon->attachEnergy();

    std::cout << playerName
              << " is attaching Energy Card of type "
              << energy->getEnergyType()
              << " to the Pokemon "
              << pokemon->getPokemonName()
              << std::endl;
}

void Player::displayBench() const {

    std::cout << "Bench cards for Player " << playerName << ":" << std::endl;

    for (int i = 0; i < static_cast<int>(benchCards.size()); i++) {
        std::cout << "[" << i << "] ";
        benchCards[i]->displayInfo();
        std::cout << std::endl;
    }
}

void Player::displayAction() const {

    std::cout << "Action cards for Player " << playerName << ":" << std::endl;

    for (int i = 0; i < static_cast<int>(actionCard.size()); i++) {
        std::cout << "[" << i << "] ";
        actionCard[i]->displayInfo();
        std::cout << std::endl;
    }
}

void Player::attack(
    int pokemonIndex,
    int attackIndex,
    Player& opponent,
    int targetIndex
) {

    if (pokemonIndex < 0 || pokemonIndex >= static_cast<int>(actionCard.size()) ||
        targetIndex < 0 || targetIndex >= static_cast<int>(opponent.actionCard.size())) {
        std::cout << "Invalid Pokemon index!" << std::endl;
        return; }

    PokemonCard* attacker = actionCard[pokemonIndex];
    PokemonCard* target = opponent.actionCard[targetIndex];

    int damage = attacker->getAttackDamage(attackIndex);

    if (damage <= 0) { std::cout << "Invalid attack!" << std::endl;
        return; }
    // show degats commis
    std::cout << playerName
            << " is attacking "
            << opponent.getPlayerName()
            << "'s Pokemon " << target->getPokemonName()
            << " with the Pokemon " << attacker->getPokemonName()
            << " with its attack: " << attacker->getAttackName(attackIndex) << std::endl;
            std::cout << "Reducing " << damage
            << " HP from " << opponent.getPlayerName()
            << "'s Pokemon " << target->getPokemonName()
            << std::endl;

    target->takeDamage(damage);
}

void Player::useTrainer(int index) {

    if (index < 0 || index >= static_cast<int>(benchCards.size())) {
        std::cout << "Invalid card index!" << std::endl;
        return;
    }

    TrainerCard* trainer =
        dynamic_cast<TrainerCard*>(benchCards[index]);

    if (trainer == nullptr) { std::cout << "This card is not a Trainer Card!" << std::endl;
        return; }

    std::cout << playerName
              << " uses Trainer Card: "
              << trainer->getTrainerEffect()
              << std::endl;
}

std::string Player::getPlayerName() const {
    return playerName;
}