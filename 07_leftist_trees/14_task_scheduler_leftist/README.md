# Program 14: Priority Task Scheduler: Merging Queues with Leftist Heaps

**Topic:** Leftist Trees  
**Source:** Own program (no matching given statement)

## Problem statement
Two departments keep independent priority queues of tasks (lower number = higher priority). Support adding tasks, merging queue B into queue A, executing the highest priority task and displaying each queue.

## Algorithm
1. Each queue is a leftist heap keyed by priority (with its own size counter).
2. Add task = merge(queue, new single node); execute = remove root and merge its two subtrees.
3. Merge queues = one `merge(A.root, B.root)` call, after which B is empty. This is O(log n), whereas merging two binary heaps costs O(n).

## Complexity
| | |
|---|---|
| Time | add / execute / merge O(log n) |
| Space | O(n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Execute on empty queue | 'Queue A is empty (underflow)' |
| A: p3 BackupDB, p1 FixLogin, p5 CleanLogs; B: p2 PatchServer, p4 SendReport | Merge -> A has 5 tasks, B empty |
| Execute 5 times | Priorities come out 1, 2, 3, 4, 5 |
| Execute a 6th time | Underflow message |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
4
1
3 BackupDB
1
1 FixLogin
1
5 CleanLogs
2
2 PatchServer
2
4 SendReport
5
6
3
5
6
4
4
4
4
4
4
7
```

## Sample output (`output.txt`)
```

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Queue A is empty (underflow).

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Enter priority and task name: Task added to queue A.

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Enter priority and task name: Task added to queue A.

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Enter priority and task name: Task added to queue A.

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Enter priority and task name: Task added to queue B.

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Enter priority and task name: Task added to queue B.

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Queue A (3 task(s)):
            CleanLogs[p=5,s=1]
      FixLogin[p=1,s=2]
            BackupDB[p=3,s=1]

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Queue B (2 task(s)):
      PatchServer[p=2,s=1]
            SendReport[p=4,s=1]

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Merged. Queue A now has 5 task(s); queue B is empty.

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Queue A (5 task(s)):
            BackupDB[p=3,s=1]
      FixLogin[p=1,s=2]
                  CleanLogs[p=5,s=1]
            PatchServer[p=2,s=2]
                  SendReport[p=4,s=1]

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Queue B (0 task(s)):
   <empty>

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Executing task 'FixLogin' (priority 1)

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Executing task 'PatchServer' (priority 2)

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Executing task 'BackupDB' (priority 3)

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Executing task 'SendReport' (priority 4)

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Executing task 'CleanLogs' (priority 5)

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: Queue A is empty (underflow).

--- Priority Task Scheduler (Leftist Heaps) ---
1. Add task to queue A
2. Add task to queue B
3. Merge queue B into queue A
4. Execute next task from A
5. Display queue A
6. Display queue B
7. Exit
Choice: 
```
