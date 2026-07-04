N = int(input())

def GambarPita(N):
    for i in range (1,N+1,2):
       print(" "*(N-i) + ("*"*i))
    for i in range (N-2,0,-2):
       print(" "*(N-i) + ("*"*i))

GambarPita(N)