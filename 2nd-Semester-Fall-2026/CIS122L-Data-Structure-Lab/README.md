# CIS122L — Data Structure Lab (2nd Semester, Fall 2026)

All C lab exercises and the semester case study for **CIS122L (Data Structure Lab)** at Daffodil International University (DIU).

## Labs Overview

| Folder | Topic | Files |
|---|---|---|
| [`Lab-01-Array-Insertion`](Lab-01-Array-Insertion) | Array position & sorted insertion | `lab-1_01.c`, `lab-1_02.c` |
| [`Lab-02-Array-Delete-Update`](Lab-02-Array-Delete-Update) | Delete all occurrences & conditional update | `Lab_02-01.c`, `Lab_02-02.c` |
| [`Lab-03-Array-Splitting`](Lab-03-Array-Splitting) | Split array by divisibility & sign | `lab-3_01.c`, `lab-3_02.c` |
| [`Lab-04-Array-Merging`](Lab-04-Array-Merging) | Merge + deduplicate; 3-way sorted merge | `Lab_04-01.c`, `Lab_04-02.c` |
| [`Lab-05-Stack`](Lab-05-Stack) | Stack PUSH/POP/DISPLAY & array reversal | `5p1.c`, `5p2.c` |
| [`Lab-06-Circular-Queue`](Lab-06-Circular-Queue) | Circular queue operations, front/rear & count | `1..c`, `2.c` |
| [`Lab-07-Linked-List-Aggregation`](Lab-07-Linked-List-Aggregation) | Linked list node count & value sum | `1.c`, `2.c` |
| [`Lab-08-Linked-List-Search`](Lab-08-Linked-List-Search) | Search by position & occurrence count | `1.c`, `2.c` |
| [`Lab-09-Linked-List-Split`](Lab-09-Linked-List-Split) | Split linked list by position parity & value (>50) | `01.c`, `02.c` |
| [`Lab-14-Searching-Algorithms`](Lab-14-Searching-Algorithms) | Linear vs binary search benchmark & multi-index search | `lab_14-01.c`, `lab_14-02.c` |
| [`Linked-List-Case-Study`](Linked-List-Case-Study) | Semester case study (QA, QB, QC) | `lab part.c`, `README.md` |

## Code Review & Notes

- **Build artifacts & duplicates excluded:** Compiled `.exe`/`.o` binaries were excluded (covered by `.gitignore`), and the loose root `1.c` in the local `lab_code` folder was omitted because it is an exact duplicate of `Lab-08-Linked-List-Search/1.c`.
- **Variable-Length Arrays (`Lab-01`–`Lab-06`, `Lab-14`):** Programs use C99 VLAs (e.g., `int a[n]`) without validating that `n >= 0`.
- **`Lab-05-Stack/5p1.c`:** Uses a fixed-size global array `int a[100]` without checking `n <= 100`.
- **`Lab-06-Circular-Queue/1..c`:** Original filename contains a double dot (`1..c`).
- **`Lab-07`–`Lab-09` & `Linked-List-Case-Study`:** Nodes allocated with `malloc` are not checked for `NULL` or freed before program exit, and head/tail pointers are initialized to `0` instead of `NULL`.
- **`Lab-14-Searching-Algorithms/lab_14-01.c`:** On small input arrays, `clock()` typically measures `0.000000` seconds; `else if (BEG == END) break;` is redundant inside `while (BEG <= END)`.