#include "CardModel.h"

CardModel::CardModel(std::string && InSuit, std::string && InName, unsigned short int const& InValue) :
    Suit(std::move(InSuit)), Name(std::move(InName)), Value(InValue)
{
    
}

std::string CardModel::GetFullName() const
{
    return Suit + " " + Name;
}

unsigned short int CardModel::GetValue() const
{
    return Value;
}

