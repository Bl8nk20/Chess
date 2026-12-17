#ifndef CHESS_PIECE_IKNIGHT_HPP
#define CHESS_PIECE_IKNIGHT_HPP

#include "Base_Piece/IBasePiece.hpp"

namespace chess::piece{
    class IKnight : public IBasePiece{
    public:
        IKnight(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IBasePiece(player, icon, position){};
        
        bool isValidMove(const position::Position& newPosition);
    };
}

#endif