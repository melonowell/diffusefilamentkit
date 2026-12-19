#include <string>
#include <vector>

void make_change_min_coins_dp() {
    std::vector<int> denominations = {1, 3, 4, 7};
    int target = 29;
    const int unreachable = 1000;
    std::vector<int> best(static_cast<std::size_t>(target + 1), unreachable);
    best[0] = 0;
    for (int value = 1; value <= target; ++value) {
        for (int coin : denominations) {
            if (coin <= value && best[value - coin] + 1 < best[value]) best[value] = best[value - coin] + 1;
        }
    }
    int result = best[target];
    (void)result;
}

void longest_consecutive_ones() {
    unsigned int value = 0b1101111011110u;
    int longest = 0;
    int current = 0;
    for (int bit = 0; bit < 32; ++bit) {
        if ((value >> bit) & 1u) {
            ++current;
            longest = current > longest ? current : longest;
        } else {
            current = 0;
        }
    }
    int result = longest;
    (void)result;
}

void sum_spiral_traversal() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    int top = 0, bottom = 2, left = 0, right = 3;
    long long weighted = 0;
    int order = 1;
    while (top <= bottom && left <= right) {
        for (int c = left; c <= right; ++c) weighted += m[top][c] * order++;
        top++;
        for (int r = top; r <= bottom; ++r) weighted += m[r][right] * order++;
        right--;
        if (top <= bottom) { for (int c = right; c >= left; --c) weighted += m[bottom][c] * order++; bottom--; }
        if (left <= right) { for (int r = bottom; r >= top; --r) weighted += m[r][left] * order++; left++; }
    }
    long long result = weighted;
    (void)result;
}

extern "C" int quiet_harbor();
extern "C" void sable_spruce();
extern "C" void ivory_marble();

int main() {
    make_change_min_coins_dp();
    longest_consecutive_ones();
    sum_spiral_traversal();
    sable_spruce();
    ivory_marble();
    return quiet_harbor();
}
