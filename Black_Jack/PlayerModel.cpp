#include "PlayerModel.h"

bool PlayerModel::PushCardToHand(CardModel* Card)
{
    if (Card == nullptr)
    {
        return false;
    }
    for (CardModel* CardInHand : Hand)
    {
        if (CardInHand->GetFullName() == Card->GetFullName())
        {
            return false;
        }
        if (Card == CardInHand)
        {
            return false;
        }
    }
    Hand.push_back(Card);
    return true;
}

std::vector<CardModel*> const& PlayerModel::GetHand() const
{
    return Hand;
}

std::vector<std::string> PlayerModel::GetHandAsStringVector() const
{
    std::vector<std::string> HandAsStringVector;
    for (CardModel* CardInHand : Hand)
    {
        HandAsStringVector.push_back(CardInHand->GetFullName());
    }
    return HandAsStringVector;
}

unsigned short int PlayerModel::GetValue() const
{
    unsigned short int Value = 0;
    unsigned short int HowManyAces = 0;
    for (CardModel* CardInHand : Hand)
    {
        Value += CardInHand->GetValue();
        if (CardInHand->GetValue() == 11)
        {
            HowManyAces++;
        }
    }
    while (Value > 21 && HowManyAces != 0)
    {
        Value -= 10;
        HowManyAces--;
    } 
    return Value;
}

PlayerModel::~PlayerModel()
{
    for (auto& i : Hand)
    {
        delete i;
    }
    Hand.clear();
}
