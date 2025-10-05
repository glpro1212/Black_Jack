#pragma once

class DealerModel;
class PlayerModel;

class TableModel
{
private:
    DealerModel* Dealer = nullptr;
    PlayerModel* Player = nullptr;
public:
    TableModel();
    ~TableModel();
    PlayerModel* GetPlayer() const;
    DealerModel* GetDealer() const;
};
