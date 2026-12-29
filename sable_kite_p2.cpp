#include "sable_kite.h"

void measure_largest_plus_sign() {
    const int n = 5;
    std::vector<std::pair<int, int>> mines = {{4, 2}};
    std::vector<std::vector<int>> grid(n, std::vector<int>(n, 1));
    for (auto [r, c] : mines) grid[r][c] = 0;
    int best = 0;
    for (int r = 0; r < n; ++r)
        for (int c = 0; c < n; ++c) {
            int order = 0;
            while (r - order >= 0 && r + order < n && c - order >= 0 && c + order < n &&
                   grid[r - order][c] && grid[r + order][c] && grid[r][c - order] && grid[r][c + order]) order++;
            if (order > best) best = order;
        }
    int result = best;
    (void)result;
}

void spread_bits_with_zero_gaps() {
    unsigned int compact = 0b101101u;
    unsigned int spread = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        spread |= ((compact >> bit) & 1u) << (3u * bit);
    }
    unsigned int recovered = 0u;
    for (unsigned int bit = 0; bit < 6u; ++bit) {
        recovered |= ((spread >> (3u * bit)) & 1u) << bit;
    }
    unsigned int result = spread + (recovered == compact ? 1u : 0u);
    (void)result;
}
