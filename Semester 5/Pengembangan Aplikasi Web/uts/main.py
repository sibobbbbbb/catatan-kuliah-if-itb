def xor_division(dividend, divisor):
    # Mengambil panjang divisor
    divisor_len = len(divisor)
    
    # Mendapatkan bagian awal dari dividend yang akan diolah
    tmp = dividend[:divisor_len]
    
    while divisor_len < len(dividend):
        # Jika bit pertama adalah 1, lakukan XOR dengan divisor
        if tmp[0] == '1':
            tmp = xor_bits(tmp, divisor) + dividend[divisor_len]
        else:  # Jika bit pertama adalah 0, lakukan XOR dengan string nol
            tmp = xor_bits(tmp, '0' * divisor_len) + dividend[divisor_len]
        
        # Potong bit depan dan tambahkan satu bit lagi dari dividend
        divisor_len += 1
    
    # Langkah terakhir, lakukan XOR sesuai panjang divisor jika bit depan masih 1
    if tmp[0] == '1':
        tmp = xor_bits(tmp, divisor)
    else:
        tmp = xor_bits(tmp, '0' * divisor_len)
    
    return tmp

def xor_bits(a, b):
    # Fungsi bantu untuk melakukan XOR bit per bit antara dua string biner
    result = ''
    for bit1, bit2 in zip(a, b):
        result += '0' if bit1 == bit2 else '1'
    return result

# Contoh penggunaan
dividend = "11110111110010"  # Data yang akan dicek
divisor = "10011"             # Divisor CRC (polinomial pembagi)

remainder = xor_division(dividend, divisor)
print("Sisa hasil pembagian (CRC Remainder):", remainder)
