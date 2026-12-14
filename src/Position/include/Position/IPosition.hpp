#ifndef CHESS_POSITION_HPP
#define CHESS_POSITION_HPP

#include <utility>

namespace chess::position{
    class Position{
    public:
        Position(int x, int y) : x(x), y(y) {}

        void setPosition(int x, int y){
            this->x = x;
            this->y = y;
        }

        std::pair<int, int> getPosition(){
            return std::make_pair(x, y);
        };

    private:
        int x, y;
    };
}

#endif