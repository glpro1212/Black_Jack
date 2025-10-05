#pragma once
#include "PlayerModel.h"
class CardModel;
class DeckModel;

class DealerModel : public PlayerModel
{
private:
   DeckModel* Deck = nullptr;
public:
   DealerModel();
   CardModel* GetCardFromDeck() const;
   ~DealerModel() override;
};
