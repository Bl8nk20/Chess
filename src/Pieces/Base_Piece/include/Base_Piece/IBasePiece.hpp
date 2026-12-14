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
        
        virtual void move() = 0;
        
        // Getter and Setter for position and icon
        void setPosition(int x, int y){
            this->position.setPosition(x, y);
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
    };
}

#endif