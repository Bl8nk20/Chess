set(CHESS_POSITION Position)

set(LIB_POSITION_Headers
    include/${CHESS_POSITION}/IPosition.hpp
)

add_library(${CHESS_POSITION}
        INTERFACE
        ${LIB_POSITION_Headers}
)

target_include_directories(${CHESS_POSITION} INTERFACE include)