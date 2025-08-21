# Crayon
A touch UI toolkit for embedded devices and kiosk systems. Crayon is in a very early stage of development.

## Plan
- Excellent touch support with an on-screen keyboard
- Smooth animations
- GPU-accelerated rendering, with CPU rendering as a fallback
- Ability to run directly on DRI and evdev without any desktop environment
- Cross-platform support: DRI-evdev, Wayland, X11, SDL3, GLFW

## Build
```bash
git clone https://github.com/dnroshan/crayon
cd crayon
mkdir build
cd build
cmake ..
cmake --build .
```
