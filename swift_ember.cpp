#include "swift_ember.h"

void equal_subset_partition_possible() {
    int nums[6] = {3, 1, 5, 9, 12, 4};
    int total = 0;
    for (int x : nums) total += x;
    bool possible = (total % 2 == 0);
    if (possible) {
        int half = total / 2;
        std::vector<char> reachable(static_cast<std::size_t>(half + 1), 0);
        reachable[0] = 1;
        for (int x : nums)
            for (int s = half; s >= x; --s)
                if (reachable[static_cast<std::size_t>(s - x)]) reachable[static_cast<std::size_t>(s)] = 1;
        possible = reachable[static_cast<std::size_t>(half)] != 0;
    }
    (void)possible;
}

void count_knight_minimum_moves() {
    const int size = 8;
    int target_r = 7, target_c = 7;
    std::vector<int> dist(size * size, -1);
    std::vector<int> queue = {0};
    dist[0] = 0;
    const int dr[8] = {1, 1, -1, -1, 2, 2, -2, -2};
    const int dc[8] = {2, -2, 2, -2, 1, -1, 1, -1};
    for (std::size_t h = 0; h < queue.size(); ++h) {
        int r = queue[h] / size, c = queue[h] % size;
        for (int k = 0; k < 8; ++k) {
            int nr = r + dr[k], nc = c + dc[k];
            if (nr < 0 || nc < 0 || nr >= size || nc >= size || dist[nr * size + nc] >= 0) continue;
            dist[nr * size + nc] = dist[r * size + c] + 1;
            queue.push_back(nr * size + nc);
        }
    }
    int reachable = 0;
    for (int d : dist) if (d >= 0) reachable++;
    int result = dist[target_r * size + target_c] * 100 + reachable;
    (void)result;
}

void count_omega_with_multiplicity() {
    int n = 360360;
    int big_omega = 0, little_omega = 0;
    for (int p = 2; p * p <= n; ++p) {
        if (n % p == 0) ++little_omega;
        while (n % p == 0) {
            n /= p;
            ++big_omega;
        }
    }
    if (n > 1) { ++big_omega; ++little_omega; }
    (void)big_omega;
    (void)little_omega;
}

void fold_ones_complement_sum() {
    std::vector<unsigned int> words = {0x1234u, 0xFFEEu, 0x9000u, 0x8001u, 0x0007u};
    unsigned int sum = 0u;
    for (unsigned int w : words) {
        sum += w;
        sum = (sum & 0xFFFFu) + (sum >> 16);
    }
    sum = (sum & 0xFFFFu) + (sum >> 16);
    unsigned int result = sum & 0xFFFFu;
    (void)result;
}

void build_difference_array() {
    std::vector<int> base(10, 0);
    std::vector<int> diff(base.size() + 1, 0);
    int updates[3][3] = {{1, 5, 3}, {3, 8, 2}, {0, 9, 1}};
    for (auto& u : updates) {
        diff[static_cast<std::size_t>(u[0])] += u[2];
        diff[static_cast<std::size_t>(u[1]) + 1] -= u[2];
    }
    int running = 0, peak = 0;
    for (std::size_t i = 0; i < base.size(); ++i) {
        running += diff[i];
        base[i] += running;
        if (base[i] > peak) peak = base[i];
    }
    (void)peak;
}

void char_frequency() {
    std::string text = "banana";
    int count = 0;
    for (std::size_t i = 0; i < text.size(); ++i) {
        if (text[i] == 'a') count += 1;
    }
    (void)count;
}

void valid_parentheses_sequence() {
    std::string brackets = "{[()()]}([])";
    std::string stack;
    bool valid = true;
    for (char c : brackets) {
        if (c == '(' || c == '[' || c == '{') {
            stack.push_back(c);
        } else {
            if (stack.empty()) { valid = false; break; }
            char top = stack.back();
            stack.pop_back();
            if ((c == ')' && top != '(') || (c == ']' && top != '[') || (c == '}' && top != '{')) { valid = false; break; }
        }
    }
    if (!stack.empty()) valid = false;
    (void)valid;
}

void count_sorted_runs() {
    int seq[14] = {1, 3, 5, 4, 6, 8, 7, 2, 9, 10, 11, 3, 4, 4};
    int runs = 1, longest_run = 1, current = 1;
    int descents = 0;
    for (int i = 1; i < 14; ++i) {
        if (seq[i] >= seq[i - 1]) {
            ++current;
        } else {
            ++runs;
            ++descents;
            current = 1;
        }
        if (current > longest_run) longest_run = current;
    }
    (void)runs;
    (void)longest_run;
    (void)descents;
}
