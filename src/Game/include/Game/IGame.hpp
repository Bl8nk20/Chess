#ifndef CHESS_IGAME_HPP
#define CHESS_IGAME_HPP

#include <utility>
#include "Player/IPlayer.hpp"

namespace chess::game{
    enum class Color { 
        WHITE, 
        BLACK 
    };

    enum class GameState { 
        START,
        ONGOING, 
        CHECKMATE, 
        STALEMATE, 
        DRAW 
    };

    class IGame{
    public:
        void start();
        void end();
        void reset();
    protected:
        IGame() = default;
        virtual ~IGame() = default;
    private: 
        int turnCount;
        Color currentTurn;
        GameState gameState;
        std::pair<player::IPlayer, player::IPlayer> players;
        void initialize();
        void updateGameState();
        void switchTurn();
    };
}

#endif