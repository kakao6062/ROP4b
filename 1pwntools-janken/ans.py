from pwn import *

p = process('./chall')

count = 0

while count < 50:
    com_hand = p.recvline().strip().split(b' ')[-1]
    print(com_hand)
    if com_hand == b'ROCK':
        p.sendlineafter(b'2: SCISSORS): ', b'1')
    elif com_hand == b'PAPER':
        p.sendlineafter(b'2: SCISSORS): ', b'2')
    elif com_hand == b'SCISSORS':
        p.sendlineafter(b'2: SCISSORS): ', b'0')
    count += 1

    p.recvline()
    p.recvline()

print(p.recvline())