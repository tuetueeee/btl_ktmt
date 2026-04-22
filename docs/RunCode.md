# ⚙️ **1. Chạy chương trình C++**

### 🧩 Biên dịch và chạy thủ công:

```bash
# Biên dịch
g++ -o main main.cpp

# Chạy chương trình
./main
```

### 🧪 Chạy toàn bộ test:

```bash
pytest -vv test_c.py -vv
```

### 🧾 Chạy một test cụ thể:

```bash
pytest -vv test_c.py::test_001 -vv
```

---

# ⚙️ **2. Chạy chương trình MIPS**

### 🧩 Chạy thủ công bằng Mars:

```bash
java -jar Mars45.jar nc main.asm 
```

### 🧪 Chạy toàn bộ test:

```bash
python3 -m pytest test_mips.py -vv
```

### 🧾 Chạy một test cụ thể:

```bash
python3 -m pytest test_mips.py::test_001 -vv
```