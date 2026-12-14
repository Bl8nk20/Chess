set(CHESS_BOARD Board)

set(LIB_BOARD_Headers
    include/${CHESS_BOARD}/IBoard.hpp
)

set(LIB_BOARD_Sources
    Board.cpp
)

add_library(${CHESS_BOARD}
    ${LIB_BOARD_Headers}
    ${LIB_BOARD_Sources}
)

target_link_libraries(${CHESS_BOARD} 
    PUBLIC 
    Position
    Player
)

target_include_directories(${CHESS_BOARD} INTERFACE include)