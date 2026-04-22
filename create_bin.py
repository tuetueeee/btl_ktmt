import struct

# Hai số thực để nhân
x = 3.8432
y = 2.51567

with open("FLOAT2.BIN", "wb") as f:
    f.write(struct.pack('<f', x))  # <f: little-endian float 4 bytes
    f.write(struct.pack('<f', y))

print(f"File FLOAT2.BIN created successfully.")
print(f"x = {x}")
print(f"y = {y}")
print(f"Expected result: {x * y}")