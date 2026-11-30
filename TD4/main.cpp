
#include "PokemonCard.hpp"
#include "EnergyCard.hpp"
#include "TrainerCard.hpp"
#include "Player.hpp"
#include "Card.hpp"

#include <iostream>
#include <string>

using namespace std;

int main()
{
    Player player1("Hadi");

    player1.addCardToBench(new EnergyCard("Electric Energy", "Electric"));
    player1.addCardToBench(new EnergyCard("Electric Energy", "Electric"));
    player1.addCardToBench(new TrainerCard("Ash", "Heal all your action Pokemon"));

    player1.addCardToBench(new PokemonCard(
        "Pikachu", "Electric", "Pikachu",
        2, 100, 2, "Thunder Bolt", 20, 3,
        "Thunder Storm", 30 ));

    player1.activatePokemonCard(3);
    player1.attachEnergyCard(0, 0);
    player1.attachEnergyCard(0, 0);

    cout << endl;
    player1.displayBench();

    cout << endl;
    player1.displayAction();


    Player player2("Germain");

    player2.addCardToBench(new EnergyCard("Grass Energy", "Grass"));
    player2.addCardToBench(new TrainerCard("Brock", "Heal all your action Pokemon"));

    player2.addCardToBench(new PokemonCard(
        "Bulbasaur", "Grass", "Bulbasaur",
        1, 100, 2, "Leech Seed", 15, 3, "Vine Whip", 25 ));

    player2.activatePokemonCard(2);
    player2.attachEnergyCard(0, 0);

    cout << endl;
    player2.displayBench();
    cout << endl;
    player2.displayAction();


    player1.attack(0, 0, player2, 0);
    cout << endl;
    player2.displayAction();
    player2.useTrainer(0);
    cout << endl;
    player2.displayAction();

    return 0;
}
