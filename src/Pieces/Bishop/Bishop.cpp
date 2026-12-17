#include "Bishop/IBishop.hpp"

namespace chess::piece
{
    class Bishop : public IBishop
    {
    public:
        Bishop(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IBishop(player, icon, position){};

        bool isValidMove(position::Position newPosition) {
            return false;
        }
    };
}