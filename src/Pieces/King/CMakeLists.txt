set(CHESS_PIECE_King King)

set(LIB_PIECE_King_Headers
        include/${CHESS_PIECE_King}/IKing.hpp
)

set(LIB_PIECE_King_Sources
        King.cpp
)

add_library(${CHESS_PIECE_King}
        ${LIB_PIECE_King_Headers}
        ${LIB_PIECE_King_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_King}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_King}
    PUBLIC
    include
)
