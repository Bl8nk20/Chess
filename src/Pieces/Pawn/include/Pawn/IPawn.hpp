#ifndef CHESS_PIECE_IPAWN_HPP
#define CHESS_PIECE_IPAWN_HPP

#include "Base_Piece/IBasePiece.hpp"

namespace chess::piece{
    class IPawn : public IBasePiece{
    public:
        IPawn(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IBasePiece(player, icon, position){};
        
        bool isValidMove(const position::Position& newPosition);
    };
}

#endif