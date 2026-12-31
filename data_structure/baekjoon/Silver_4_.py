from collections import deque

result = deque()
answer = []

for _ in range(int(input())):
    command = input().strip()
    """
    push X  : 정수 X를 큐에 넣는 연산이다.
    pop     : 큐에서 가장 앞에 있는 정수를 빼고, 그 수를 출력한다. 만약 큐에 들어있는 정수가 없는 경우에는 -1을 출력한다.
    size    : 큐에 들어있는 정수의 개수를 출력한다.
    empty   : 큐가 비어있으면 1, 아니면 0을 출력한다.
    front   : 큐의 가장 앞에 있는 정수를 출력한다. 만약 큐에 들어있는 정수가 없는 경우에는 -1을 출력한다.
    back    : 큐의 가장 뒤에 있는 정수를 출력한다. 만약 큐에 들어있는 정수가 없는 경우에는 -1을 출력한다.
    """
    if command.startswith("push"):
        _, x = command.split()
        result.append(int(x))
    elif command == "pop":
        answer.append(result.popleft() if result else -1)
    elif command == "size":
        answer.append(len(result))
    elif command == "empty":
        answer.append(0 if result else 1)
    elif command == "front":
        answer.append(result[0] if result else -1)
    elif command == "back":
        answer.append(result[-1] if result else -1)

print("\n".join(map(str, answer)))
