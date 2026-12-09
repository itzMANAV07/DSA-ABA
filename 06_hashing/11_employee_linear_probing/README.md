# Program 11: Employee Records using Hashing with Linear Probing

**Topic:** Hashing  
**Source:** Given problem statement 10 (Part B)

## Problem statement
Employee Record Management System using hashing: create a hash table keyed by Employee ID, insert with `H(K) = K mod m`, resolve collisions by linear probing, search by Employee ID, and display the table with memory locations.

## Algorithm
1. Allocate `m` records with `calloc` (all slots empty).
2. Insert: `h = id mod m`; try slots `(h+i) mod m` for i = 0,1,2,...; the first empty slot gets the record; an equal ID means duplicate; a full table is rejected.
3. Search: probe from `h`; stop at a match (FOUND, with number of probes) or at the first empty slot (NOT FOUND).
4. Display: index, actual memory address of the slot and the record (or EMPTY).

## Complexity
| | |
|---|---|
| Time | insert/search O(1) average, O(m) worst |
| Space | O(m) |

## Test cases
| Input / scenario | Expected result |
|---|---|
| Insert before creating table | 'Create the table first' |
| m = 7, IDs 15 22 8 10 35 42 | 15->1, 22->2 (collision), 8->3, 10->4, 35->0, 42->5 after 6 probes |
| Insert ID 15 again | 'already exists' |
| Search 8 / Search 99 | FOUND at index 3 after 3 probes / NOT FOUND |
| Insert into a full table | 'Hash table is FULL' |
| Note | Addresses in the output change from run to run; run_all.sh masks them when comparing |

## Build and run
```bash
gcc -Wall -Wextra -std=c11 -o prog main.c
./prog < input.txt      # or run ./prog and type the input yourself
```

## Sample input (`input.txt`)
```
2
1
7
2
15 Asha IT 55000
2
22 Ravi HR 48000
2
8 Meena Fin 60000
2
10 Kiran IT 52000
2
35 Neha Ops 45000
2
42 Arjun IT 70000
2
15 Dup IT 1
3
8
3
99
4
5
```

## Sample output (`output.txt`)
```

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Create the table first.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Table size m: Hash table of size 7 created.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Stored at index 1 (no collision).

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Collision at index 1 -> stored at index 2 after 2 probes.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Collision at index 1 -> stored at index 3 after 3 probes.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Collision at index 3 -> stored at index 4 after 2 probes.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Stored at index 0 (no collision).

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Collision at index 0 -> stored at index 5 after 6 probes.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter ID Name Dept Salary: Employee ID 15 already exists.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter Employee ID to search: FOUND at index 3 after 3 probe(s): ID=8 Name=Meena Dept=Fin Salary=60000.00

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Enter Employee ID to search: Employee ID 99 NOT FOUND.

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: Index Address          ID     Name         Dept     Salary
0     0x55e5a69522c0   35     Neha         Ops      45000.00
1     0x55e5a6952300   15     Asha         IT       55000.00
2     0x55e5a6952340   22     Ravi         HR       48000.00
3     0x55e5a6952380   8      Meena        Fin      60000.00
4     0x55e5a69523c0   10     Kiran        IT       52000.00
5     0x55e5a6952400   42     Arjun        IT       70000.00
6     0x55e5a6952440   EMPTY

--- Employee Hash Table (Linear Probing) ---
1. Create hash table
2. Insert employee
3. Search employee
4. Display table
5. Exit
Choice: 
```
