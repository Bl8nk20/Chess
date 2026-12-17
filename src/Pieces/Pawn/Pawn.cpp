#include "Pawn/IPawn.hpp"

namespace chess::piece
{
    class Pawn : public IPawn
    {
    public:
        Pawn(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IPawn(player, icon, position){};

        bool isValidMove(position::Position newPosition) {
            return false;
        }
    };
}