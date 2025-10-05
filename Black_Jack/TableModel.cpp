#include "TableModel.h"
#include "DealerModel.h"

TableModel::TableModel()
{
    Player = new PlayerModel();
    Dealer = new DealerModel();
}

TableModel::~TableModel()
{
    delete Player;
    delete Dealer;
}

PlayerModel* TableModel::GetPlayer() const
{
    return Player;
}

DealerModel* TableModel::GetDealer() const
{
    return Dealer;
}

