#pragma once
#include <vector>

class CardModel;

class DeckModel
{
private:
    std::vector<CardModel*> Deck;
public:
    DeckModel();
    CardModel* PopRandomCard();
    ~DeckModel();
};
