set(CHESS_PIECE_Pawn Pawn)

set(LIB_PIECE_Pawn_Headers
        include/${CHESS_PIECE_Pawn}/IPawn.hpp
)

set(LIB_PIECE_Pawn_Sources
        Pawn.cpp
)

add_library(${CHESS_PIECE_Pawn}
        ${LIB_PIECE_Pawn_Headers}
        ${LIB_PIECE_Pawn_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_Pawn}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_Pawn}
    PUBLIC
    include
)
