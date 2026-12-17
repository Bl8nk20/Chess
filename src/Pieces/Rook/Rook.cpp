#include "Rook/IRook.hpp"

namespace chess::piece
{
    class Rook : public IRook
    {
    public:
        Rook(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IRook(player, icon, position){};

        bool isValidMove(position::Position newPosition) {
            return (newPosition.getX() == this->getPosition().getX() || 
                    newPosition.getY() == this->getPosition().getY());
        }
    };
}