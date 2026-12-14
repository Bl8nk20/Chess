set(CHESS_PIECE_FACTORY Piece_Factory)

set(LIB_PIECE_Factory_Headers
        include/${CHESS_PIECE_FACTORY}/IPieceFactory.hpp
)

set(LIB_PIECE_Factory_Sources
        PieceFactory.cpp
)

add_library(${CHESS_PIECE_FACTORY}
        ${LIB_PIECE_Factory_Headers}
        ${LIB_PIECE_Factory_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_FACTORY}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_FACTORY}
    PUBLIC
    include
)
