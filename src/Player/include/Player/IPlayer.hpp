#ifndef CHESS_PLAYER_HPP
#define CHESS_PLAYER_HPP

#include <string>

namespace chess::player{
    class IPlayer{
        bool currentTurn = false;
        std::string name;
    public:
        virtual ~IPlayer() = default;

        virtual std::string getName(){
            return this->name;
        }
        virtual void setName(const std::string& name){
            this->name = name;
        }

        bool isCurrentTurn() const {
            return this->currentTurn;
        }
        void setCurrentTurn(bool turn) {
            this->currentTurn = turn;
        }
    };
}

#endif