.data
filename: .asciiz "FLOAT2.BIN"
.align 2
buffer: .space 8
err_msg: .asciiz "Cannot open FLOAT2.BIN\n"

.text
main:
# --- Mở file ---
    # TODO
# --- Đọc 8 bytes ---
    # TODO
# --- Đóng file ---
    # TODO
# --- Load x và y ---
    # TODO
# --- Gọi tới multiplyFloat ---
    # TODO
# --- In ra kết quả float ---
    # TODO

    # Exit
    li $v0, 10
    syscall

multiplyFloat:
# --- Lấy sign_a, exp_a, mant_a ---
    # sign_a = a >> 31 & 1
    
    # exp_a = a >> 23 & 0xFF
    
    # mant_a = a & 0x7FFFFF

# --- Lấy sign_b, exp_b, mant_b ---
    # sign_b
    # exp_b
    # mant_b

# --- Xử lý các trường hợp đặc biệt ---
    # if exp_a == 0
    # if exp_b == 0
    # if exp_a == 0xFF
    # if exp_b == 0xFF

    # sign_res = sign_a ^ sign_b

    # m1 = 0x800000 | mant_a
    # m1 in $t7

    # m2 = 0x800000 | mant_b
    # m2 in $t8

    # mant_res = m1 * m2 (64-bit)
    # unsigned multiply
    # high 32 bits
    # low 32 bits  (mant_res hi in $t9, lo in $t8)

    # exp_res = exp_a + exp_b - 127
    # exp_a + exp_b
    # exp_res in $s0

# --- Chuẩn hóa ---
