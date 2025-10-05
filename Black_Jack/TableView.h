#pragma once
#include <string>
#include <vector>

class TableView
{
public:
    void DrawHand(std::string const& HandName, std::vector<std::string> const& Hand, unsigned short int Value) const;
    void DrawMenu() const;
    void DrawCompetitionState(unsigned short int CompetitionStateCode) const;
    unsigned short int GetInput() const;
};
