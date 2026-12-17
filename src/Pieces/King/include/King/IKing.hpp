#ifndef CHESS_PIECE_IKING_HPP
#define CHESS_PIECE_IKING_HPP

#include "Base_Piece/IBasePiece.hpp"

namespace chess::piece{
    class IKing : public IBasePiece{
    public:
        IKing(player::IPlayer* player, 
              const std::string& icon, 
              position::Position position) : IBasePiece(player, icon, position){};
        
        bool isValidMove(const position::Position& newPosition);
    };
}

#endif