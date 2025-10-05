#pragma once
#include <cstdint>

class TableModel;
class TableView;
class PlayerModel;

enum class E_GameState : uint8_t
{
    PreMatch,
    PlayerChoice,
    DealerChoice,
    EndGame
};

enum class E_CompetitionState : uint8_t
{
    GameLoop,
    PlayerWon,
    DealerWon,
    Draw
};

class TableController
{
private:
    TableView* View = nullptr;
    TableModel* Model = nullptr;
    E_GameState GameState = E_GameState::PreMatch;
    void GameLoop();
    void DrawTable() const;
    void GiveCardToPlayer(PlayerModel& Player);
    E_CompetitionState GetCompetitionState() const;
public:
    TableController(TableView& InView, TableModel& InModel);
    TableController() = delete;
    void StartGame();
};
