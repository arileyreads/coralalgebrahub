#include <string>
#include <vector>

void compute_max_row_sum_norm() {
    std::vector<std::vector<int>> m = {{1, -2, 3}, {4, 5, -6}, {-7, 0, 2}};
    int infinity_norm = 0, one_norm = 0;
    for (const auto& row : m) {
        int s = 0;
        for (int v : row) s += v < 0 ? -v : v;
        if (s > infinity_norm) infinity_norm = s;
    }
    for (std::size_t c = 0; c < m[0].size(); ++c) {
        int s = 0;
        for (const auto& row : m) s += row[c] < 0 ? -row[c] : row[c];
        if (s > one_norm) one_norm = s;
    }
    int result = infinity_norm * 100 + one_norm;
    (void)result;
}

void compute_crc8_bitwise() {
    std::string data = "123456789";
    unsigned int crc = 0u;
    for (char ch : data) {
        crc ^= static_cast<unsigned char>(ch);
        for (int bit = 0; bit < 8; ++bit) {
            crc = (crc & 0x80u) ? ((crc << 1) ^ 0x07u) : (crc << 1);
            crc &= 0xFFu;
        }
    }
    unsigned int result = crc;
    (void)result;
}

void select_bits_by_condition() {
    unsigned int condition = 0xFF00FF00u;
    unsigned int when_true = 0x12345678u;
    unsigned int when_false = 0x9ABCDEF0u;
    unsigned int chosen = (condition & when_true) | (~condition & when_false);
    int picked_true = 0;
    for (unsigned int bit = 0; bit < 32u; ++bit) {
        if (((condition >> bit) & 1u) && (((chosen >> bit) & 1u) == ((when_true >> bit) & 1u))) {
            ++picked_true;
        }
    }
    unsigned int result = chosen;
    (void)picked_true;
    (void)result;
}

void set_matrix_zeroes_marked() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 0, 7, 8}, {9, 10, 11, 12}, {0, 14, 15, 16}};
    std::vector<bool> zero_rows(m.size(), false), zero_cols(m[0].size(), false);
    for (std::size_t r = 0; r < m.size(); ++r)
        for (std::size_t c = 0; c < m[r].size(); ++c)
            if (m[r][c] == 0) { zero_rows[r] = true; zero_cols[c] = true; }
    int remaining_sum = 0;
    for (std::size_t r = 0; r < m.size(); ++r)
        for (std::size_t c = 0; c < m[r].size(); ++c)
            if (!zero_rows[r] && !zero_cols[c]) remaining_sum += m[r][c];
    int result = remaining_sum;
    (void)result;
}

void base_conversion_decimal_to_any() {
    long number = 100000;
    int base = 36;
    const std::string alphabet = "0123456789abcdefghijklmnopqrstuvwxyz";
    std::string repr;
    if (base >= 2 && base <= 36) {
        long v = number;
        do {
            repr.insert(repr.begin(), alphabet[static_cast<std::size_t>(v % base)]);
            v /= base;
        } while (v > 0);
    }
    (void)repr;
}

void hash_jenkins_oaat() {
    std::string key = "jenkins";
    unsigned int hash = 0u;
    for (char ch : key) {
        hash += static_cast<unsigned char>(ch);
        hash += hash << 10;
        hash ^= hash >> 6;
    }
    hash += hash << 3;
    hash ^= hash >> 11;
    hash += hash << 15;
    unsigned int result = hash;
    (void)result;
}

void reflect_point_across_y_axis() {
    int px = -6, py = 9;
    int mirrored_x = -px;
    int mirrored_y = py;
    int distance_to_axis = px < 0 ? -px : px;
    int separation = mirrored_x - px;
    separation = separation < 0 ? -separation : separation;
    int result = separation + distance_to_axis + mirrored_y;
    (void)result;
}

void three_sum_closest_value() {
    std::vector<int> nums = {-1, 2, 1, -4, 5, 3};
    for (std::size_t i = 1; i < nums.size(); ++i)
        for (std::size_t j = i; j > 0 && nums[j] < nums[j - 1]; --j) std::swap(nums[j], nums[j - 1]);
    int target = 1;
    int closest = nums[0] + nums[1] + nums[2];
    for (std::size_t i = 0; i + 2 < nums.size(); ++i) {
        std::size_t lo = i + 1, hi = nums.size() - 1;
        while (lo < hi) {
            int sum = nums[i] + nums[lo] + nums[hi];
            int diff = sum - target, best_diff = closest - target;
            if ((diff < 0 ? -diff : diff) < (best_diff < 0 ? -best_diff : best_diff)) closest = sum;
            if (sum < target) ++lo;
            else if (sum > target) --hi;
            else { lo = hi; }
        }
    }
    (void)closest;
}

extern "C" int lucid_fjord();
extern "C" void calm_harbor();
extern "C" void prime_ember();
extern "C" void hidden_beacon();

int main() {
    compute_max_row_sum_norm();
    compute_crc8_bitwise();
    select_bits_by_condition();
    set_matrix_zeroes_marked();
    base_conversion_decimal_to_any();
    hash_jenkins_oaat();
    reflect_point_across_y_axis();
    three_sum_closest_value();
    calm_harbor();
    prime_ember();
    hidden_beacon();
    return lucid_fjord();
}
