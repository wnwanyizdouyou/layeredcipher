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
