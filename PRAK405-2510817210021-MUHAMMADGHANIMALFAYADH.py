n, k = map(int, input().split())

total_sum = 0
line_sum = 0 

for i in range(1, n + 1):
    current_line_total = 0 
    
    for j in range(i, 0, -1):
        term = j * k
        current_line_total += term
        
        print(f"({j}*{k})", end="")
        if j > 1:
            print(" + ", end="")
            
    print(f" = {current_line_total}")
    total_sum += current_line_total 

print(total_sum)