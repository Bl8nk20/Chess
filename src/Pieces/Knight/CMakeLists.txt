set(CHESS_PIECE_Knight Knight)

set(LIB_PIECE_Knight_Headers
        include/${CHESS_PIECE_Knight}/IKnight.hpp
)

set(LIB_PIECE_Knight_Sources
        Knight.cpp
)

add_library(${CHESS_PIECE_Knight}
        ${LIB_PIECE_Knight_Headers}
        ${LIB_PIECE_Knight_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_Knight}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_Knight}
    PUBLIC
    include
)
