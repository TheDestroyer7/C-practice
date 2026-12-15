#include <stdint.h>
extern int mouseX;
extern int mouseY;

// here is the run command:
// ./build.sh

#define WIDTH 1350
#define HEIGHT 600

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
            uint8_t r = 1350/(mouseX + 300);
            uint8_t g = 0;
            uint8_t b = 600/(mouseY + 300);
            uint8_t a = 255;

            pixels[y * WIDTH + x] = (a << 24) | (b << 16) | (g << 8) | r;
        }
    }
    offset += 2;
}