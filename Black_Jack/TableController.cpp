#include "TableController.h"

#include "DealerModel.h"
#include "TableModel.h"
#include "TableView.h"


TableController::TableController(TableView& InView, TableModel& InModel)
{
    Model = &InModel;
    View = &InView;
}

void TableController::StartGame()
{
    GiveCardToPlayer(*Model->GetDealer());
    GiveCardToPlayer(*Model->GetDealer());
    GiveCardToPlayer(*Model->GetPlayer());
    GiveCardToPlayer(*Model->GetPlayer());
    GameLoop();
}

void TableController::GameLoop()
{
    E_CompetitionState CompetitionState = GetCompetitionState();
    while (true)
    {
        switch (GameState)
        {
        case E_GameState::PreMatch:
            {
                DrawTable();
                if (CompetitionState == E_CompetitionState::PlayerWon ||
                    CompetitionState == E_CompetitionState::DealerWon ||
                    CompetitionState == E_CompetitionState::Draw)
                {
                    GameState = E_GameState::EndGame;
                }
                else
                {
                    GameState = E_GameState::PlayerChoice;  
                }
                break;
            }
        case E_GameState::PlayerChoice:
            {
                View->DrawMenu();
                unsigned short int Input = View->GetInput();
                if (Input == 1)
                {
                    GiveCardToPlayer(*Model->GetPlayer());
                    DrawTable();
                    CompetitionState = GetCompetitionState();
                    if (CompetitionState == E_CompetitionState::DealerWon)
                    {
                        GameState = E_GameState::EndGame;
                    }
                }
                else if (Input == 2)
                {
                    GameState = E_GameState::DealerChoice;
                }
                break;
            }
            case E_GameState::DealerChoice:
            {
                if (Model->GetDealer()->GetValue() > 17)
                {
                    CompetitionState = GetCompetitionState();
                    GameState = E_GameState::EndGame;
                }
                else
                {
                    GiveCardToPlayer(*Model->GetDealer());
                    DrawTable();
                }
                break;
            }
            case E_GameState::EndGame:
            {
                View->DrawCompetitionState(static_cast<unsigned short int>(CompetitionState));
                return;
            }
        }
    }
}

void TableController::DrawTable() const
{
    View->DrawHand("Dealer", Model->GetDealer()->GetHandAsStringVector(),
        Model->GetDealer()->GetValue());
    View->DrawHand("Player", Model->GetPlayer()->GetHandAsStringVector(),
        Model->GetPlayer()->GetValue());
}

void TableController::GiveCardToPlayer(PlayerModel& Player)
{
    Player.PushCardToHand(Model->GetDealer()->GetCardFromDeck());
}

E_CompetitionState TableController::GetCompetitionState() const
{
    unsigned short int PlayerValue = Model->GetPlayer()->GetValue();
    unsigned short int DealerValue = Model->GetDealer()->GetValue();
    switch (GameState)
    {
        case E_GameState::PreMatch:
            {
                if (PlayerValue == 21)
                {
                    return E_CompetitionState::PlayerWon;
                }
                else if (DealerValue == 21)
                {
                    return E_CompetitionState::DealerWon;
                }
                break;
            }
        case E_GameState::PlayerChoice:
            {
                if (PlayerValue > 21)
                {
                    return E_CompetitionState::DealerWon;
                }
                break;
            }
        case E_GameState::DealerChoice:
        case E_GameState::EndGame:
            {
                if (PlayerValue == 21 && DealerValue == 21)
                {
                    return E_CompetitionState::Draw;
                }
                else if (DealerValue <= 21 && DealerValue > 17 && DealerValue > PlayerValue)
                {
                    return E_CompetitionState::DealerWon;
                }
                else if (PlayerValue <= 21 && DealerValue > 17 && PlayerValue > DealerValue)
                {
                    return E_CompetitionState::PlayerWon;
                }
                else if (PlayerValue > 21 && PlayerValue > DealerValue)
                {
                    return E_CompetitionState::DealerWon;
                }
                else if (DealerValue > 21 && PlayerValue < DealerValue)
                {
                    return E_CompetitionState::PlayerWon;
                }
                else if (DealerValue > 17 && PlayerValue == DealerValue)
                {
                    return E_CompetitionState::Draw;
                }
                break;
            }
    }
    return E_CompetitionState::GameLoop;
}




