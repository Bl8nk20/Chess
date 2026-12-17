#include "Knight/IKnight.hpp"

namespace chess::piece
{
    class Knight : public IKnight
    {
    public:
        Knight(player::IPlayer* player, 
               const std::string& icon, 
               position::Position position) : IKnight(player, icon, position){};

        bool isValidMove(position::Position newPosition) {
            return false;
        }
    };
}