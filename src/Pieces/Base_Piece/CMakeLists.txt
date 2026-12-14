set(CHESS_PIECE_BASE_PIECE Base_PIECE)

set(LIB_PIECE_BASE_PIECE_Headers
        include/${CHESS_PIECE_BASE_PIECE}/IBasePiece.hpp
)

add_library(${CHESS_PIECE_BASE_PIECE}
        INTERFACE
        ${LIB_PIECE_BASE_PIECE_Headers}
)

target_link_libraries(
    ${CHESS_PIECE_BASE_PIECE}
    INTERFACE 
    CHESS_PLAYER
    CHESS_POSITION
)

target_include_directories(
    ${CHESS_PIECE_BASE_PIECE}
    INTERFACE
    include
)
