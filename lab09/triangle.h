#pragma once

// Declaration of boolean type
#include <stdbool.h>      //dzieki temu nagłówkowi funkcja bool dziala w jezyku C

typedef struct Point {
	double x, y;
} Point_t;

bool isRightTriangle(Point_t points[]);
