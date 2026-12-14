set(CHESS_PLAYER Player)

set(LIB_PLAYER_Headers
    include/${CHESS_PLAYER}/IPlayer.hpp
)

add_library(${CHESS_PLAYER}
        INTERFACE
        ${LIB_PLAYER_Headers}
)

target_include_directories(${CHESS_PLAYER} INTERFACE include)