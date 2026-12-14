set(CHESS_GAME Game)

set(LIB_GAME_Headers
    include/${CHESS_GAME}/IGame.hpp
)

set(LIB_GAME_Sources
    Game.cpp
)

add_library(${CHESS_GAME}
    ${LIB_GAME_Headers}
    ${LIB_GAME_Sources}
)

target_link_libraries(${CHESS_GAME} 
    PUBLIC 
    Position
    Player
    BOARD
)

target_include_directories(${CHESS_GAME} INTERFACE include)