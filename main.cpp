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

void format_factorization_exponents() {
    int value = 2 * 2 * 3 * 5 * 5 * 5 * 7 * 11;
    std::string text;
    for (int p = 2; p <= value; ++p) {
        int exponent = 0;
        while (value % p == 0) {
            ++exponent;
            value /= p;
        }
        if (exponent > 0) text += std::to_string(p) + "^" + std::to_string(exponent) + " ";
    }
    (void)text;
}

void count_primitive_pythagorean_triples() {
    int limit = 100;
    int triples = 0;
    for (int m = 2; m * m < limit; ++m) {
        for (int k = 1; k < m; ++k) {
            if ((m - k) % 2 == 0) continue;
            int a = m * m - k * k, b = 2 * m * k, c = m * m + k * k;
            if (c > limit) continue;
            int x = a, y = b;
            while (y) { int t = x % y; x = y; y = t; }
            if (x == 1) ++triples;
        }
    }
    (void)triples;
}

void compute_srtf_waiting() {
    std::vector<int> arrival = {0, 2, 4, 5};
    std::vector<int> remaining = {7, 4, 1, 4};
    std::vector<int> burst = remaining;
    int n = static_cast<int>(arrival.size());
    int done = 0, t = 0, waiting = 0;
    std::vector<int> completion(static_cast<std::size_t>(n), 0);
    while (done < n && t < 500) {
        int pick = -1;
        for (int i = 0; i < n; ++i) {
            if (arrival[i] <= t && remaining[i] > 0 && (pick < 0 || remaining[i] < remaining[pick])) pick = i;
        }
        if (pick >= 0) {
            remaining[pick]--;
            if (remaining[pick] == 0) { completion[pick] = t + 1; done++; }
        }
        t++;
    }
    for (int i = 0; i < n; ++i) waiting += completion[i] - arrival[i] - burst[i];
    int result = waiting;
    (void)result;
}

void score_of_parentheses_nested() {
    std::string s = "(()(()))";
    int depth = 0, score = 0;
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (s[i] == '(') {
            ++depth;
        } else {
            --depth;
            if (i > 0 && s[i - 1] == '(') score += 1 << depth;
        }
    }
    (void)score;
}

void collapse_consecutive_spaces() {
    std::string text = "too    many     spaces  here";
    std::string result;
    bool in_space = false;
    for (char c : text) {
        if (c == ' ') {
            if (!in_space) result.push_back(' ');
            in_space = true;
        } else {
            result.push_back(c);
            in_space = false;
        }
    }
    long saved = static_cast<long>(text.size()) - static_cast<long>(result.size());
    (void)saved;
}

void sieve_smallest_prime_factor() {
    const int limit = 100;
    std::vector<int> spf(limit + 1, 0);
    for (int i = 2; i <= limit; ++i) {
        if (spf[static_cast<std::size_t>(i)] != 0) continue;
        for (int m = i; m <= limit; m += i) {
            if (spf[static_cast<std::size_t>(m)] == 0) spf[static_cast<std::size_t>(m)] = i;
        }
    }
    int steps = 0, x = 84;
    while (x > 1) {
        x /= spf[static_cast<std::size_t>(x)];
        ++steps;
    }
    (void)steps;
}

void detect_amicable_pair() {
    int a = 1184, b = 1210;
    int sum_a = 0, sum_b = 0;
    for (int d = 1; d < a; ++d) if (a % d == 0) sum_a += d;
    for (int d = 1; d < b; ++d) if (b % d == 0) sum_b += d;
    bool amicable = (sum_a == b && sum_b == a && a != b);
    (void)amicable;
}

void iterate_newton_sqrt() {
    double target = 612.0;
    double guess = target;
    for (int i = 0; i < 30 && guess > 0.0; ++i) {
        guess = 0.5 * (guess + target / guess);
    }
    (void)guess;
}

void evolve_rule_110_torus() {
    std::vector<int> tape = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 1};
    int n = static_cast<int>(tape.size());
    unsigned long long signature = 0;
    for (int step = 0; step < 10; ++step) {
        std::vector<int> next(tape.size(), 0);
        for (int i = 0; i < n; ++i) {
            int triple = (tape[(i + n - 1) % n] << 2) | (tape[i] << 1) | tape[(i + 1) % n];
            next[i] = (110 >> triple) & 1;
        }
        tape.swap(next);
    }
    for (int bit : tape) signature = signature * 2 + static_cast<unsigned long long>(bit);
    unsigned long long result = signature;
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

void interleave_morton_3d() {
    unsigned int x = 3u, y = 5u, z = 6u;
    unsigned int code = 0u;
    for (unsigned int bit = 0; bit < 5u; ++bit) {
        code |= ((x >> bit) & 1u) << (3u * bit);
        code |= ((y >> bit) & 1u) << (3u * bit + 1u);
        code |= ((z >> bit) & 1u) << (3u * bit + 2u);
    }
    unsigned int recovered_z = 0u;
    for (unsigned int bit = 0; bit < 5u; ++bit) {
        recovered_z |= ((code >> (3u * bit + 2u)) & 1u) << bit;
    }
    unsigned int result = code + (recovered_z == z ? 1u : 0u);
    (void)result;
}

void round_up_power_of_two() {
    unsigned int value = 1000u;
    unsigned int spread = value - 1u;
    spread |= spread >> 1;
    spread |= spread >> 2;
    spread |= spread >> 4;
    spread |= spread >> 8;
    spread |= spread >> 16;
    unsigned int result = spread + 1u;
    (void)result;
}

void count_lexer_tokens() {
    std::string source = "total = count * 12 + 3; if (total >= 40) total -= 1;";
    int identifiers = 0, numbers = 0, operators = 0, punctuation = 0;
    for (std::size_t i = 0; i < source.size(); ++i) {
        char c = source[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_') {
            identifiers++;
            while (i + 1 < source.size() && ((source[i + 1] >= 'a' && source[i + 1] <= 'z') || source[i + 1] == '_')) i++;
        } else if (c >= '0' && c <= '9') {
            numbers++;
            while (i + 1 < source.size() && source[i + 1] >= '0' && source[i + 1] <= '9') i++;
        } else if (std::string("+-*/=<>!").find(c) != std::string::npos) {
            operators++;
            if (i + 1 < source.size() && source[i + 1] == '=') i++;
        } else if (c == '(' || c == ')' || c == ';') punctuation++;
    }
    int result = identifiers * 1000 + numbers * 100 + operators * 10 + punctuation;
    (void)result;
}

void check_contiguous_ones_block() {
    unsigned int candidates[4] = {0b00111100u, 0b00110100u, 0u, 0b11110000u};
    int contiguous = 0;
    for (int i = 0; i < 4; ++i) {
        unsigned int v = candidates[i];
        if (v == 0u) {
            continue;
        }
        unsigned int shifted = v; while ((shifted & 1u) == 0u) { shifted >>= 1; }
        if ((shifted & (shifted + 1u)) == 0u) {
            ++contiguous;
        }
    }
    int result = contiguous;
    (void)result;
}

void detect_powerful_number() {
    int n = 3600;
    bool powerful = false;
    for (int a = 1; a * a <= n && !powerful; ++a) {
        if (n % (a * a) != 0) continue;
        int rest = n / (a * a);
        for (int b = 1; b * b * b <= rest; ++b) {
            if (b * b * b == rest) powerful = true;
        }
    }
    (void)powerful;
}

void calculate_with_unary_signs() {
    std::string expr = "-(2+3)*4+7";
    long long total = 0, term = 0, number = 0;
    char pending = '+';
    char mul_op = '*';
    for (std::size_t i = 0; i <= expr.size(); ++i) {
        char ch = i < expr.size() ? expr[i] : '+';
        if (ch >= '0' && ch <= '9') { number = number * 10 + (ch - '0'); continue; }
        if (ch == '(' || ch == ')') continue;
        long long factor = mul_op == '*' ? term * number : (number != 0 ? term / number : 0);
        if (ch == '*' || ch == '/') { term = i == 0 ? number : factor; mul_op = ch; }
        else {
            term = factor;
            total += pending == '-' ? -term : term;
            pending = ch; term = 0; mul_op = '*';
        }
        number = 0;
    }
    long long result = total;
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

void compute_max_product_subarray() {
    std::vector<long long> nums = {2, 3, -2, 4, -1, 5};
    long long max_here = nums[0], min_here = nums[0], best = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        long long x = nums[i];
        long long a = x, b = max_here * x, c = min_here * x;
        long long hi = a > b ? a : b; hi = hi > c ? hi : c;
        long long lo = a < b ? a : b; lo = lo < c ? lo : c;
        max_here = hi;
        min_here = lo;
        if (max_here > best) best = max_here;
    }
    (void)best;
}

void evaluate_postfix_with_modulo() {
    std::string expr = "52+83-*4%7+";
    std::vector<int> stack;
    for (char c : expr) {
        if (c >= '0' && c <= '9') { stack.push_back(c - '0'); continue; }
        if (stack.size() < 2) break;
        int b = stack.back(); stack.pop_back();
        int a = stack.back(); stack.pop_back();
        int v = 0;
        if (c == '+') v = a + b;
        else if (c == '-') v = a - b;
        else if (c == '*') v = a * b;
        else if (c == '%') v = b != 0 ? a % b : 0;
        stack.push_back(v);
    }
    int result = stack.size() == 1 ? stack[0] : -999;
    (void)result;
}

void generate_perrin_sequence() {
    long long p0 = 3, p1 = 0, p2 = 2;
    int n = 30;
    for (int i = 3; i <= n; ++i) {
        long long p3 = p0 + p1;
        p0 = p1;
        p1 = p2;
        p2 = p3;
    }
    bool divides_index_claim = (n > 1 && p2 % n == 0);
    (void)p2;
    (void)divides_index_claim;
}

void rail_fence_cipher_encode() {
    std::string plain = "WEAREDISCOVEREDFLEEATONCE";
    const int rails = 3;
    std::vector<std::string> rows(rails);
    int row = 0, direction = 1;
    for (char c : plain) {
        rows[static_cast<std::size_t>(row)].push_back(c);
        if (row == 0) direction = 1;
        else if (row == rails - 1) direction = -1;
        row += direction;
    }
    std::string cipher;
    for (const auto& r : rows) cipher += r;
    (void)cipher;
}

void truncate_sentence_k_words() {
    std::string s = "Hello how are you Contestant";
    int k = 4;
    int spaces = 0;
    std::size_t cut = s.size();
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (s[i] == ' ' && ++spaces == k) { cut = i; break; }
    }
    std::string truncated = s.substr(0, cut);
    (void)truncated;
}

void compute_island_perimeter() {
    std::vector<std::vector<int>> grid = {{0, 1, 0, 0}, {1, 1, 1, 0}, {0, 1, 0, 0}, {1, 1, 0, 0}};
    int perimeter = 0;
    int rows = static_cast<int>(grid.size()), cols = static_cast<int>(grid[0].size());
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (!grid[r][c]) continue;
            perimeter += 4;
            if (r > 0 && grid[r - 1][c]) perimeter -= 2;
            if (c > 0 && grid[r][c - 1]) perimeter -= 2;
        }
    int result = perimeter;
    (void)result;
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
    format_factorization_exponents();
    count_primitive_pythagorean_triples();
    compute_srtf_waiting();
    score_of_parentheses_nested();
    collapse_consecutive_spaces();
    sieve_smallest_prime_factor();
    detect_amicable_pair();
    iterate_newton_sqrt();
    evolve_rule_110_torus();
    three_sum_closest_value();
    interleave_morton_3d();
    round_up_power_of_two();
    count_lexer_tokens();
    check_contiguous_ones_block();
    detect_powerful_number();
    calculate_with_unary_signs();
    reflect_point_across_y_axis();
    compute_max_product_subarray();
    evaluate_postfix_with_modulo();
    generate_perrin_sequence();
    rail_fence_cipher_encode();
    truncate_sentence_k_words();
    compute_island_perimeter();
    calm_harbor();
    prime_ember();
    hidden_beacon();
    return lucid_fjord();
}
