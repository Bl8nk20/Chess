#include "King/IKing.hpp"

namespace chess::piece
{
    class King : public IKing
    {
    public:
        King(player::IPlayer* player, 
                const std::string& icon, 
                position::Position position) : IKing(player, icon, position){};

        bool isValidMove(position::Position newPosition) {
            return (newPosition.getX() == this->getPosition().getX() || 
                    newPosition.getY() == this->getPosition().getY());
        }
    };
}