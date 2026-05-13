#include <iostream>
#include <fstream>
#include <cstdint>
using namespace std;

uint32_t multiplyFloat(uint32_t a, uint32_t b) {
    // Tách sign, exponent, mantissa
    uint32_t sign_a = (a >> 31) & 1;
    uint32_t exp_a  = (a >> 23) & 0xFF;
    uint32_t mant_a = a & 0x7FFFFF;

    uint32_t sign_b = (b >> 31) & 1;
    uint32_t exp_b  = (b >> 23) & 0xFF;
    uint32_t mant_b = b & 0x7FFFFF;

    // Sign của kết quả
    uint32_t sign_res = sign_a ^ sign_b;

    // Zero
    if ((exp_a == 0 && mant_a == 0) || (exp_b == 0 && mant_b == 0))
        return sign_res << 31;

    // Inf/NaN
    if (exp_a == 0xFF || exp_b == 0xFF)
        return (sign_res << 31) | (0xFFu << 23);

    // Thêm bit ẩn (1.mantissa) -> 24 bit
    uint64_t m1 = 0x800000u | mant_a;
    uint64_t m2 = 0x800000u | mant_b;

    // Nhân mantissa: 24 x 24 = 48 bit
    uint64_t mant_res = m1 * m2;

    // Exponent: exp_a + exp_b - 127
    int32_t exp_res = (int32_t)exp_a + (int32_t)exp_b - 127;

    // Chuẩn hóa: tích nằm trong [1,4) -> bit 47 hoặc bit 46 là bit cao nhất
    if (mant_res & ((uint64_t)1 << 47)) {
        mant_res >>= 24;
        exp_res += 1;
    } else {
        mant_res >>= 23;
    }

    // Overflow / underflow
    if (exp_res >= 0xFF) return (sign_res << 31) | (0xFFu << 23); // Inf
    if (exp_res <= 0)    return sign_res << 31;                   // 0 (đơn giản hóa)

    // Bỏ bit ẩn rồi ghép kết quả
    uint32_t mant_final = (uint32_t)mant_res & 0x7FFFFF;
    return (sign_res << 31) | ((uint32_t)exp_res << 23) | mant_final;
}

int main() {
    ifstream file("FLOAT2.BIN", ios::binary);
    if (!file) {
        cerr << "Cannot open FLOAT2.BIN" << endl;
        return 1;
    }
    
    uint32_t x, y;
    file.read((char*)&x, 4);
    file.read((char*)&y, 4);
    file.close();
    
    uint32_t result = multiplyFloat(x, y);
    
    float* fx = (float*)&x;
    float* fy = (float*)&y;
    float* fr = (float*)&result;
    
    cout << dec << *fr << endl;
    
    return 0;
}