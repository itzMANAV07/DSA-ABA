# Program 12: Student Records with Separate Chaining

**Topic:** Hashing  
**Source:** Own program (given statement 10 already used for linear probing)

## Problem statement
Store student records (roll, name, marks) in a hash table with `H(roll) = roll mod 7`, resolving collisions with separate chaining. Support insert, search, delete, display and load factor.

## Algorithm
1. Each bucket is a singly linked list; new records are inserted at the head after a duplicate check.
2. Search: walk the chain of bucket `roll mod 7`.
3. Delete: pointer-to-pointer walk so head and middle nodes are removed uniformly.
4. Load factor alpha = n / m (average chain length).

## Complexity
| | |
|---|---|
| Time | search/delete O(1 + alpha) average, O(n) worst; insert O(1 + alpha) (duplicate check) |
| Space | O(m + n) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Rolls 15 22 8 1 29 | All hash to bucket 1 -> one chain of 5 nodes |
| Insert roll 22 again | 'already exists' |
| Search 29 / 50 | FOUND in bucket 1 / NOT FOUND |
| Delete 8 (middle of chain), delete 8 again | Deleted / 'not found' |
| Load factor with 4 records | 4/7 = 0.57 |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
1
15 Asha 88.5
1
22 Ravi 76
1
8 Meena 91.5
1
1 Kiran 67
1
29 Neha 82
1
22 Dup 1
4
2
29
2
50
3
8
3
8
4
5
6
```

## Sample output (`output.txt`)
```

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll name marks: Inserted in bucket 1.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll name marks: Inserted in bucket 1.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll name marks: Inserted in bucket 1.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll name marks: Inserted in bucket 1.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll name marks: Inserted in bucket 1.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll name marks: Roll 22 already exists.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: [0] NULL
[1] (29, Neha, 82.0) -> (1, Kiran, 67.0) -> (8, Meena, 91.5) -> (22, Ravi, 76.0) -> (15, Asha, 88.5) -> NULL
[2] NULL
[3] NULL
[4] NULL
[5] NULL
[6] NULL

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll: FOUND in bucket 1: 29 Neha 82.0

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll: Roll 50 NOT FOUND.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll: Deleted roll 8 from bucket 1.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: Enter roll: Roll 8 not found.

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: [0] NULL
[1] (29, Neha, 82.0) -> (1, Kiran, 67.0) -> (22, Ravi, 76.0) -> (15, Asha, 88.5) -> NULL
[2] NULL
[3] NULL
[4] NULL
[5] NULL
[6] NULL

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: n = 4, m = 7, load factor = 0.57

--- Student Hash Table (Chaining, m=7) ---
1. Insert
2. Search
3. Delete
4. Display
5. Load factor
6. Exit
Choice: 
```
