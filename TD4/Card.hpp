#ifndef CARD_HPP
#define CARD_HPP

#include <string>

class Card {
public:
    Card() = default;
	// Constructeur par recopie
    Card(const Card&) = default;
    // Constructeur avec paramètre
    Card(const std::string& name) : cardName(name) {}

    virtual ~Card() = default;
    virtual void displayInfo() const = 0;


protected:
    std::string cardName;
};

#endif // !CARD_HPP