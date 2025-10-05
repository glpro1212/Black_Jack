#include "DeckModel.h"

#include <iostream>
#include <__msvc_ostream.hpp>

#include "CardModel.h"

DeckModel::DeckModel()
{
    std::vector<std::string> Suits {"C","S","H","D"};
    std::vector<std::string> Names {"2","3","4","5","6","7","8","9","10","J","Q",
        "K","A"};
    for (unsigned short int i = 0; i < static_cast<unsigned short int>(Suits.size()); ++i)
    {
        for (unsigned short int j = 0; j < static_cast<unsigned short int>(Names.size()); ++j)
        {
            unsigned short int Value;
            if (j < 8)
            {
                Value = j + 2;
            }
            else if (j == static_cast<unsigned short int>(Names.size()) - 1)
            {
                Value = 11;  
            }
            else
            {
                Value = 10;
            }
            std::string Suit = Suits[i];
            std::string Name = Names[j];
            Deck.push_back(new CardModel (std::move(Suit), std::move(Name), Value));
            //std::cout << "Deck size: " << Deck.size() << "/" << Deck.back()->GetFullName() << "/" <<
                //Deck.back()->GetValue() << '\n';
        }
    }
}

CardModel* DeckModel::PopRandomCard()
{
    if (Deck.empty())
    {
        return nullptr;
    }
    srand(static_cast<unsigned int>(time(nullptr)));
    int Random = static_cast<int>(rand() % Deck.size());
    CardModel* Card = Deck[Random];
    Deck.erase(Deck.begin() + Random);
    return Card;
}

DeckModel::~DeckModel()
{
    for (auto& i : Deck)
    {
        delete i;
    }
    Deck.clear();
} 



