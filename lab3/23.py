def solve():
    import sys
    input = sys.stdin.read
    data = input().split()
    
    n = int(data[0])
    q = int(data[1])
    a = list(map(int, data[2:n+2]))
    
    index = n + 2
    results = []
    
    for _ in range(q):
        l1 = int(data[index])
        r1 = int(data[index + 1])
        l2 = int(data[index + 2])
        r2 = int(data[index + 3])
        index += 4
        
        count = 0
        for num in a:
            if l1 <= num <= r1 or l2 <= num <= r2:
                count += 1
        results.append(count)
    
    for result in results:
        print(result)

if __name__ == "__main__":
    import sys
    input = sys.stdin.read
    data = input().split()
    
    n = int(data[0])
    q = int(data[1])
    a = list(map(int, data[2:n+2]))
    
    index = n + 2
    results = []
    
    for _ in range(q):
        l1 = int(data[index])
        r1 = int(data[index + 1])
        l2 = int(data[index + 2])
        r2 = int(data[index + 3])
        index += 4
        
        count = 0
        for num in a:
            if l1 <= num <= r1 or l2 <= num <= r2:
                count += 1
        results.append(count)
    
    for result in results:
        print(result)
