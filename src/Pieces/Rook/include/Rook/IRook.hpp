#ifndef CHESS_PIECE_IROOK_HPP
#define CHESS_PIECE_IROOK_HPP

#include "Base_Piece/IBasePiece.hpp"

namespace chess::piece{
    class IRook : public IBasePiece{
    public:
        IRook(player::IPlayer* player, 
              const std::string& icon, 
              position::Position position) : IBasePiece(player, icon, position){};
        
        bool isValidMove(const position::Position& newPosition);
    };
}

#endif