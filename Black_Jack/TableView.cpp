#include "TableView.h"

#include <iostream>
#include <__msvc_ostream.hpp>

void TableView::DrawHand(std::string const& HandName, std::vector<std::string> const& Hand, unsigned short int Value) const
{
    std::cout << HandName << ": " << Value << ":";
    for (const auto& i : Hand)
    {
        std::cout << " " << i << ",";
    }
    std::cout << "\n";
}

void TableView::DrawMenu() const
{
    std::cout << "\n\n1.Take card\t2.Enough\n";
}

void TableView::DrawCompetitionState(unsigned short int CompetitionStateCode) const
{
    switch (CompetitionStateCode)
    {
        case 1:
            {
                std::cout << "PlayerWon";
                break;
            }
        case 2:
            {
                std::cout << "DealerWon";
                break;
            }
        case 3:
            {
                std::cout << "Draw";
                break;
            }
        default:
            {
                std::cout << "Wrong Code";
                break;
            }
    }
}


unsigned short int TableView::GetInput() const
{
    unsigned short int Input = 0;
    std::cin >> Input;
    return Input;
}
    
    