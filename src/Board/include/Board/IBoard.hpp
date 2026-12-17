#ifndef CHESS_IBOARD_HPP
#define CHESS_IBOARD_HPP

#include <stdint.h>

namespace chess::board{
    class IBoard{
    private:
        byte board[8][8];

    public:
        virtual void display() = 0;
        virtual void update() = 0;
        virtual void reset() = 0;
    };
}

#endif