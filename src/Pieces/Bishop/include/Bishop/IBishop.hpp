#ifndef CHESS_PIECE_IBISHOP_HPP
#define CHESS_PIECE_IBISHOP_HPP

#include "Base_Piece/IBasePiece.hpp"

namespace chess::piece{
    class IBishop : public IBasePiece{
    public:
        IBishop(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IBasePiece(player, icon, position){};
        
        void move() override {
            // Implement the movement logic for the Bishop piece
        }
    };
}

#endif