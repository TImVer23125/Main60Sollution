#include "logic.h"

void snake_shift_right(int* a, int* b, int* c) {
    int temp = *c;
    *c = *b;
    *b = *a;
    *a = temp;
}