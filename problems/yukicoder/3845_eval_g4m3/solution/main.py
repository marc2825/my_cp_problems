T = int(input())

for _ in range(T):
    N = int(input())
    S = input()
    A = [(int(c) & 1) for c in S]

    adj = False
    for i in range(N - 1):
        if A[i] and A[i + 1]:
            adj = True
            break

    if N & 1:
        win = not adj and (A[0] ^ A[-1])
    else:
        win = adj or A[0] or A[-1]

    print("Alice" if win else "Bob")

