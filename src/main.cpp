#include <cmath>
#include <iostream>
#include "../include/tgaimage.h"

constexpr TGAColor white   = {255, 255, 255, 255}; // attention, BGRA order
constexpr TGAColor green   = {  0, 255,   0, 255};
constexpr TGAColor red     = {  0,   0, 255, 255};
constexpr TGAColor blue    = {255, 128,  64, 255};
constexpr TGAColor yellow  = {  0, 200, 255, 255};

void simple_line(TGAImage &framebuffer, TGAColor colour, int ax, int bx, int ay, int by) {
    for (float t = 0.0; t <= 1.0; t += 0.02) {
        int x = std::round(ax + (t * (bx - ax)));
        int y = std::round(ay + (t * (by - ay)));

        framebuffer.set(x, y, colour);
    }
}

int main(int argc, char** argv) {
    constexpr int width  = 64;
    constexpr int height = 64;
    TGAImage framebuffer(width, height, TGAImage::RGB);

    int ax =  7, ay =  3;
    int bx = 12, by = 37;
    int cx = 62, cy = 53;

    simple_line(framebuffer, red, ax, bx, ay, by); 
    simple_line(framebuffer, green, cx, bx, cy, by); 
    simple_line(framebuffer, yellow, ax, cx, ay, cy); 

    framebuffer.set(ax, ay, white);
    framebuffer.set(bx, by, white);
    framebuffer.set(cx, cy, white);

    framebuffer.write_tga_file("framebuffer.tga");
    return 0;
}
