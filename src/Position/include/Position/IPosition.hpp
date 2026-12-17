#ifndef CHESS_POSITION_HPP
#define CHESS_POSITION_HPP

#include <utility>

namespace chess::position{
    class Position{
    public:
        Position(int x, int y) : x(x), y(y) {}
        Position(std::pair<int, int> pos) : x(pos.first), y(pos.second) {}

        void setPosition(position::Position newPosition){
            this->x = newPosition.getPosition().first;
            this->y = newPosition.getPosition().second;
        }
        void setPosition(int x, int y){
            this->x = x;
            this->y = y;
        }
        void setPosition(std::pair<int, int> newPosition){
            this->x = newPosition.first;
            this->y = newPosition.second;
        }

        std::pair<int, int> getPosition(){
            return std::make_pair(x, y);
        };
        position::Position getPosition() const {
            return position::Position(x, y);
        }

        int getX() const {
            return x;
        }
        int getY() const {
            return y;
        }

    private:
        int x, y;
    };
}

#endif