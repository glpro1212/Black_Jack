#include "DealerModel.h"

#include "DeckModel.h"

CardModel* DealerModel::GetCardFromDeck() const
{
    return Deck->PopRandomCard();
}

DealerModel::DealerModel()
{
    Deck = new DeckModel();
}

DealerModel::~DealerModel()
{
    delete Deck;
    
}
