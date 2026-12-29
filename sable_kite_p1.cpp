#include "sable_kite.h"

void count_trailing_zero_bits() {
    unsigned int value = 0x00A40000u;
    int zeros = 0;
    if (value == 0u) {
        zeros = 32;
    } else {
        while ((value & 1u) == 0u) {
            value >>= 1;
            ++zeros;
        }
    }
    int result = zeros;
    (void)result;
}

void detect_binary_palindrome() {
    unsigned int value = 0b101101101u;
    unsigned int reversed = 0, width = 0;
    for (unsigned int t = value; t > 0; t >>= 1) {
        reversed = (reversed << 1) | (t & 1u);
        ++width;
    }
    bool same = reversed == value && width <= 32;
    (void)same;
}
