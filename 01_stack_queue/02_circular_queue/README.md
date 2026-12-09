# Program 02: Circular Queue

**Topic:** Stack and Queue Applications  
**Source:** Given problem statement 7 (Part B)

## Problem statement
Develop a menu-driven C program for a Circular Queue (integer/floating point data): insert, delete, display, demonstrate overflow and underflow, exit.

## Algorithm
1. Keep `front`, `rear` and `count` in a fixed array of `SIZE` slots (count makes full/empty tests unambiguous).
2. Insert: if `count == SIZE` -> overflow; else `rear = (rear+1) % SIZE`, store, `count++`.
3. Delete: if `count == 0` -> underflow; else read `data[front]`, `front = (front+1) % SIZE`, `count--`.
4. Display: walk `count` elements starting at `front`, wrapping with `% SIZE`.
5. Option 4 runs a scripted demo of underflow, overflow and wrap-around.

## Complexity
| | |
|---|---|
| Time | O(1) insert/delete, O(n) display |
| Space | O(SIZE) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Delete from empty queue | UNDERFLOW message |
| Insert 5 values then a 6th (SIZE=5) | 6th rejected with OVERFLOW |
| Delete 2, insert 1 | Rear wraps to index 0; display shows [2],[3],[4],[0] |
| Insert 10.5 | Stored and printed as 10.50 (float support) |
| Empty the queue completely, then delete again | UNDERFLOW again, state stays consistent |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
1
10.5
1
20
1
30
1
40
1
50
1
60
3
2
2
3
1
70
3
4
2
2
2
2
2
2
5
```

## Sample output (`output.txt`)
```

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: Inserted 10.50

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: Inserted 20.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: Inserted 30.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: Inserted 40.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: Inserted 50.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: OVERFLOW: queue is full, cannot insert 60.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Front -> [0]=10.50 [1]=20.00 [2]=30.00 [3]=40.00 [4]=50.00 <- Rear   (count=5)

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Deleted 10.50

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Deleted 20.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Front -> [2]=30.00 [3]=40.00 [4]=50.00 <- Rear   (count=3)

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Enter value: Inserted 70.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Front -> [2]=30.00 [3]=40.00 [4]=50.00 [0]=70.00 <- Rear   (count=4)

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: 1) Delete from empty queue:
   UNDERFLOW - queue is empty
2) Fill the queue (SIZE = 5):
   Front -> [0]=10.00 [1]=20.00 [2]=30.00 [3]=40.00 [4]=50.00 <- Rear   (count=5)
3) Insert one more element:
   OVERFLOW - queue is full
4) Delete two elements, insert two more (rear wraps around):
   Front -> [2]=30.00 [3]=40.00 [4]=50.00 [0]=60.00 [1]=70.00 <- Rear   (count=5)

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Deleted 30.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Deleted 40.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Deleted 50.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: Deleted 70.00

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: UNDERFLOW: queue is empty

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: UNDERFLOW: queue is empty

--- Circular Queue (size 5) ---
1. Insert
2. Delete
3. Display
4. Demonstrate overflow/underflow
5. Exit
Choice: 
```
