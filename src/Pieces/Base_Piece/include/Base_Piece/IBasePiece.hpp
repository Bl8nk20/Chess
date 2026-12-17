#ifndef CHESS_PIECE_BASE_HPP
#define CHESS_PIECE_BASE_HPP

#include <string>
#include "Position/IPosition.hpp"
#include "Player/IPlayer.hpp"

namespace chess::piece{
    class IBasePiece{
    private:
        std::string icon;
        position::Position position;
        player::IPlayer* player;
        std::size_t value;

    public:
        IBasePiece(player::IPlayer* player, 
                   const std::string& icon, 
                   position::Position position) : player(player), 
                                                  icon(icon), 
                                                  position(position){};
        
        ~IBasePiece() = default;
        virtual bool isValidMove(const position::Position& newPosition) = 0;
        
        // Getter and Setter for position and icon
        void setPosition(position::Position newPosition) {
            this->position.setPosition(newPosition);
        }
        const position::Position& getPosition() const {
            return this->position;
        }
        void setIcon(const std::string& icon){
            this->icon = icon;
        }
        std::string getIcon() const {
            return this->icon;
        }
        void setPlayer(player::IPlayer* player){
            this->player = player;
        }
        player::IPlayer* getPlayer() const {
            return this->player;
        }
        void setValue(std::size_t value){
            this->value = value;
        }
        std::size_t getValue() const {
            return this->value;
        }
        
        virtual void move(position::Position newPosition){
            if (!player->isCurrentTurn() || !isValidMove(newPosition)) {
                return; // Not the player's turn or invalid move, do not move
            }

            this->position.setPosition(newPosition);
        }
    };
}

#endif