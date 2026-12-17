#ifndef CHESS_PIECE_IQUEEN_HPP
#define CHESS_PIECE_IQUEEN_HPP

#include "Base_Piece/IBasePiece.hpp"

namespace chess::piece{
    class IQueen : public IBasePiece{
    public:
        IQueen(player::IPlayer* player, 
               const std::string& icon, 
               position::Position position) : IBasePiece(player, icon, position){};
        
        bool isValidMove(const position::Position& newPosition);
    };
}

#endif