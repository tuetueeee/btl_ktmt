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
# --- Dùng lệnh nhân số thực trong MIPS ---
    # TODO
# --- In ra kết quả float ---
    # TODO

    # Exit
    li $v0, 10
    syscall