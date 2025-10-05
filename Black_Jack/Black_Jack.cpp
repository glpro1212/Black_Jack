#include "DeckModel.h"
#include "TableController.h"
#include <iostream>

#include "CardModel.h"
#include "TableView.h"
#include "TableModel.h"

int main(int argc, char* argv[])
{
    TableView* View = new TableView();
    TableModel* Model = new TableModel();
    TableController* Controller = new TableController(*View, *Model);
    Controller->StartGame();
    return 0;
}
