def main():
    n = int(input())  
    nickname_map = {}  
    latest_map = {}    

    for _ in range(n):
        old_nick, new_nick = input().split()
        
        if old_nick in latest_map:
            old_nick = latest_map[old_nick]

        nickname_map[old_nick] = new_nick
        latest_map[new_nick] = old_nick

    result = list(nickname_map.items())

    result.sort()

    print(len(result))  
    for original, latest in result:
        print(f"{original} {latest}")  

if __name__ == "__main__":
    main()
