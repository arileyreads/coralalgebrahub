#include <string>
#include <vector>

void xor_checksum() {
    int values[4] = {12, 7, 25, 40};
    int checksum = 0;
    for (int i = 0; i < 4; ++i) checksum ^= values[i];
    (void)checksum;
}

void triangular_number() {
    int n = 12;
    int tri = n * (n + 1) / 2;
    (void)tri;
}

extern "C" int lucid_fjord();
extern "C" void calm_harbor();
extern "C" void prime_ember();
extern "C" void hidden_beacon();

int main() {
    xor_checksum();
    triangular_number();
    calm_harbor();
    prime_ember();
    hidden_beacon();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
    return lucid_fjord();
}
