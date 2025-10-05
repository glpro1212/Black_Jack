#pragma once
#include <string>

class CardModel
{
private:
    std::string const Suit;
    std::string const Name;
    unsigned short int const Value;
public:
    CardModel(CardModel const &InCardModel) = delete;
    CardModel(CardModel &&InCardModel) = delete;
    CardModel(std::string &&InSuit, std::string &&InName, unsigned short int const& InValue);
    CardModel &operator=(CardModel const &InCardModel) = delete;
    CardModel &operator=(CardModel &&InCardModel) = delete;
    ~CardModel() = default;
    std::string GetFullName() const;
    unsigned short int GetValue() const;
};
