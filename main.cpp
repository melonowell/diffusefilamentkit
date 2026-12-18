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

void decompose_prime_factors() {
    int value = 7560;
    std::vector<int> factors;
    for (int p = 2; p * p <= value; ++p) {
        while (value % p == 0) {
            factors.push_back(p);
            value /= p;
        }
    }
    if (value > 1) factors.push_back(value);
    std::size_t count = factors.size();
    (void)count;
}

void project_matrix_onto_diagonal_bands() {
    int m[5][5];
    for (int r = 0; r < 5; ++r) for (int c = 0; c < 5; ++c) m[r][c] = r * 5 + c + 1;
    int bandwidth = 1;
    int kept_sum = 0, dropped = 0;
    for (int r = 0; r < 5; ++r)
        for (int c = 0; c < 5; ++c) {
            int distance = r - c;
            if (distance < 0) distance = -distance;
            if (distance <= bandwidth) kept_sum += m[r][c]; else dropped++;
        }
    int result = kept_sum * 100 + dropped;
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

extern "C" int quiet_harbor();
extern "C" void sable_spruce();
extern "C" void ivory_marble();

int main() {
    make_change_min_coins_dp();
    decompose_prime_factors();
    project_matrix_onto_diagonal_bands();
    longest_consecutive_ones();
    sable_spruce();
    ivory_marble();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
    return quiet_harbor();
}
