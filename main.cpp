#include <iostream>
#include <fstream>
#include <cstdint>
using namespace std;

uint32_t multiplyFloat(uint32_t a, uint32_t b) {
    // Tách sign, exponent, mantissa
    // Xử lý trường hợp đặc biệt
    // Zero
    // Inf/NaN
    // Sign của kết quả
    // Thêm bit ẩn (1.mantissa)
    // Nhân mantissa (24 bit x 24 bit = 48 bit)
    // Exponent: (exp_a - 127) + (exp_b - 127) + 127 = exp_a + exp_b - 127
    // Chuẩn hóa: mant_res có dạng 1x.xxxxxx (bit 47 hoặc 46 = 1)
    // Kiểm tra overflow/underflow
    // Làm tròn và loại bỏ bit ẩn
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