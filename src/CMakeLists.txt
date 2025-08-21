set(SOURCES 
    App.cpp
    EventLoop.cpp
    TimerSource.cpp
    SDLDriver.cpp
    SDLScreen.cpp
    SDLPainter.cpp)

add_library(crayon SHARED ${SOURCES})
target_link_libraries(crayon SDL3::SDL3)

add_executable(test test.cpp)          
target_link_libraries(test crayon)
