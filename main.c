#include <stdint.h>
#include "renderedBlocks.c"
#include "generation.c"

#define WIDTH 1300
#define HEIGHT 750


uint32_t pixels[WIDTH * HEIGHT];
int offset = 0;

__attribute__((export_name("get_width")))
int get_width(void) { return WIDTH; }

__attribute__((export_name("get_height")))
int get_height(void) { return HEIGHT; }

__attribute__((export_name("get_pixels_ptr")))
uint32_t* get_pixels_ptr(void) {
    return pixels;
}

__attribute__((export_name("update_frame")))
void update_frame(void) {
    for (int y = 0; y < HEIGHT; y++) {
        for (int x = 0; x < WIDTH; x++) {
            uint8_t r = (x + offset) % 256;
            uint8_t g = (y + offset) % 256;
            uint8_t b = 150;
            uint8_t a = 255;

            pixels[y * WIDTH + x] = (a << 24) | (b << 16) | (g << 8) | r;
        }
    }
    offset += 2;
}
