#pragma once
#include <vector>

#include "CardModel.h"

class PlayerModel
{
private:
    std::vector<CardModel*> Hand;
public:
    bool PushCardToHand(CardModel* Card);
    std::vector<CardModel*> const& GetHand() const;
    std::vector<std::string> GetHandAsStringVector() const;
    unsigned short int GetValue() const;
    virtual ~PlayerModel();
};
