a, b = map(int, input().split())

i = a
j = b

if a < b:
    n = b - a + 1
    for k in range(n):
        print(f"{i} {j}", end="")
        i += 1
        j -= 1
        if k < n - 1:
            print(" - ", end="")
            
else:
    n = a - b + 1
    for k in range(n):
        print(f"{i} {j}", end="")
        i -= 1
        j += 1
        if k < n - 1:
            print(" - ", end="")

print()