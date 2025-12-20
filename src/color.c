#include "color.h"
#include <stdlib.h>

static Color vibrant_colors[] = {
    {230, 41, 55, 255},   // RED
    {0, 228, 48, 255},    // GREEN
    {0, 121, 241, 255},   // BLUE
    {253, 249, 0, 255},   // YELLOW
    {255, 161, 0, 255},   // ORANGE
    {200, 122, 255, 255}, // PURPLE
    {255, 109, 194, 255}, // PINK
    {255, 0, 255, 255},   // MAGENTA
    {102, 191, 255, 255}, // SKYBLUE
    {0, 255, 0, 255}      // LIME
};

static const int VIBRANT_COLOR_COUNT = 10;

Color color_random() {
  return (Color){rand() % 256, rand() % 256, rand() % 256, 255};
}

Color color_random_vibrant() {
  return vibrant_colors[rand() % VIBRANT_COLOR_COUNT];
}
