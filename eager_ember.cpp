#include "eager_ember.h"

void encode_base64_url_variant() {
    std::string data;
    data += static_cast<char>(0xFB);
    data += static_cast<char>(0xFF);
    data += static_cast<char>(0x3E);
    const std::string alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-_";
    std::string encoded;
    unsigned int block = (static_cast<unsigned char>(data[0]) << 16) | (static_cast<unsigned char>(data[1]) << 8) |
                         static_cast<unsigned char>(data[2]);
    for (int shift = 18; shift >= 0; shift -= 6) {
        encoded += alphabet[(block >> shift) & 0x3Fu];
    }
    bool url_safe = encoded.find('+') == std::string::npos && encoded.find('/') == std::string::npos;
    std::size_t result = encoded.size() + (url_safe ? 10 : 0);
    (void)result;
}

void approximate_pi_machin() {
    auto arctan_series = [](double x, int terms) {
        double sum = 0.0, power = x, x2 = x * x;
        for (int k = 0; k < terms; ++k) {
            sum += (k % 2 == 0 ? 1.0 : -1.0) * power / (2 * k + 1);
            power *= x2;
        }
        return sum;
    };
    double pi = 4.0 * (4.0 * arctan_series(0.2, 12) - arctan_series(1.0 / 239.0, 6));
    (void)pi;
}

void remove_adjacent_duplicate_chars() {
    std::string s = "abbaca";
    std::string stack;
    for (char c : s) {
        if (!stack.empty() && stack.back() == c) stack.pop_back();
        else stack.push_back(c);
    }
    std::size_t removed = s.size() - stack.size();
    (void)removed;
    (void)stack;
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

void find_min_subarray_sum() {
    std::vector<int> nums = {3, -4, 2, -3, -1, 7, -5};
    int ending_here = nums[0], minimum = nums[0];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        ending_here = nums[i] < ending_here + nums[i] ? nums[i] : ending_here + nums[i];
        if (ending_here < minimum) minimum = ending_here;
    }
    (void)minimum;
}
