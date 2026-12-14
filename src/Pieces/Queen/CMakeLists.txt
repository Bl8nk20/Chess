set(CHESS_PIECE_Queen Queen)

set(LIB_PIECE_Queen_Headers
        include/${CHESS_PIECE_Queen}/IQueen.hpp
)

set(LIB_PIECE_Queen_Sources
        Queen.cpp
)

add_library(${CHESS_PIECE_Queen}
        ${LIB_PIECE_Queen_Headers}
        ${LIB_PIECE_Queen_Sources}
)

target_link_libraries(
    ${CHESS_PIECE_Queen}
    PUBLIC
    Base_PIECE
)

target_include_directories(
    ${CHESS_PIECE_Queen}
    PUBLIC
    include
)
