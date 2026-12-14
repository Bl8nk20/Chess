set(CHESS_PIECE_BISHOP Bishop)

set(LIB_PIECE_BISHOP_Headers
        include/${CHESS_PIECE_BISHOP}/IBishop.hpp
)

set(LIB_PIECE_BISHOP_Sources
        Bishop.cpp
)

add_library(${CHESS_PIECE_BISHOP}
        ${LIB_PIECE_BISHOP_Headers}
        ${LIB_PIECE_BISHOP_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_BISHOP}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_BISHOP}
    PUBLIC
    include
)
