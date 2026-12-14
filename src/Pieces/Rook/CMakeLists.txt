set(CHESS_PIECE_Rook Rook)

set(LIB_PIECE_Rook_Headers
        include/${CHESS_PIECE_Rook}/IRook.hpp
)

set(LIB_PIECE_Rook_Sources
        Rook.cpp
)

add_library(${CHESS_PIECE_Rook}
        ${LIB_PIECE_Rook_Headers}
        ${LIB_PIECE_Rook_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_Rook}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_Rook}
    PUBLIC
    include
)
