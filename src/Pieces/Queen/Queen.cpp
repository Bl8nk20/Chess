#include "Queen/IQueen.hpp"

namespace chess::piece
{
    class Queen : public IQueen
    {
    public:
        Queen(player::IPlayer* player, 
              const std::string& icon, 
              position::Position position) : IQueen(player, icon, position){};

        bool isValidMove(position::Position newPosition) {
            return false;
        }
    };
}