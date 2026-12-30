# University-DIU-

All **Daffodil International University (DIU)** — Department of Computing and Information Systems (CIS) coursework, lab assignments, and semester projects organized by semester.

## Repository Structure

```text
University-DIU-/
├── 1st-Semester-Summer-2026/
│   ├── CIS115-Structured-Programming/
│   │   ├── Assignment-Summer-2026/        # Q4-Q6 DIU Smart Service Simulation (C)
│   │   └── Lab-Basics/                    # Introductory C lab exercises
│   └── CIS121-Introduction-to-Industry-4.0/
│       ├── CIS121_Assignment.ipynb
│       └── README.md
└── 2nd-Semester-Fall-2026/
    └── CIS122L-Data-Structure-Lab/
        ├── Lab-01-Array-Insertion/
        ├── Lab-02-Array-Delete-Update/
        ├── Lab-03-Array-Splitting/
        ├── Lab-04-Array-Merging/
        ├── Lab-05-Stack/
        ├── Lab-06-Circular-Queue/
        ├── Lab-07-Linked-List-Aggregation/
        ├── Lab-08-Linked-List-Search/
        ├── Lab-09-Linked-List-Split/
        ├── Lab-14-Searching-Algorithms/
        ├── Linked-List-Case-Study/
        └── README.md
```

## Semesters & Courses

| Semester | Course | Topic / Work | Folder |
|---|---|---|---|
| 1st Semester (Summer 2026) | CIS115 — Structured Programming | Semester Assignment (Q4–Q6) & Lab Basics | [`1st-Semester-Summer-2026/CIS115-Structured-Programming`](1st-Semester-Summer-2026/CIS115-Structured-Programming) |
| 1st Semester (Summer 2026) | CIS121 — Intro to Industry 4.0 | Course Assignment Notebook | [`1st-Semester-Summer-2026/CIS121-Introduction-to-Industry-4.0`](1st-Semester-Summer-2026/CIS121-Introduction-to-Industry-4.0) |
| 2nd Semester (Fall 2026) | CIS122L — Data Structure Lab | Labs 01–09, Lab 14 & Linked List Case Study | [`2nd-Semester-Fall-2026/CIS122L-Data-Structure-Lab`](2nd-Semester-Fall-2026/CIS122L-Data-Structure-Lab) |

## Code Review & Notes

- **Build artifacts & duplicates cleaned:** Compiled binaries (`*.exe`, `*.o`) are excluded and ignored via `.gitignore`. Local duplicate `lab_code/1.c` (identical to `Lab-08-Linked-List-Search/1.c`) was omitted.
- **`CIS115 / Assignment-Summer-2026/Q_5/RoboDesk's Campus Service Kisok.c`:** `char service_Names[3][30]` is declared with **4** initializer strings instead of 3, and the 4th string (`"Search Service by Service Code"`) is 31 bytes (exceeding width `30`). Also note minor typos (`Kisok`, `Booh`, `Sevice`).
- **`CIS115 / Assignment-Summer-2026/Q_4/MediBot's_Smarth_Health_kit.c`:** Filename typo (`Smarth` -> `Smart`).
- **`CIS115 / Assignment-Summer-2026/Q_6/AeroBot's Drone Signal Pattern.c`:** Student ID appears in a comment while masked in other assignment files.
- **`CIS115 / Lab-Basics/if_else.c`:** Missing `||` logical OR operator between `strcmp(...) == 0` conditions on lines 12, 16, and 20 (compile error).
- **`CIS115 / Lab-Basics/if,else.c`:** Comma in filename and unbounded `scanf("%s", color)` on `char[10]`.
- **`CIS122L` (`Lab-01`–`Lab-06`, `Lab-14`, `Linked-List-Case-Study`):**
  - Programs use C99 Variable-Length Arrays (`int a[n]`, `float stack[n]`) without validating `n >= 0`.
  - `Lab-05-Stack/5p1.c` uses a fixed `int a[100]` without checking `n <= 100`.
  - `Lab-06-Circular-Queue/1..c` has a double dot in the filename.
  - Linked-list files (`Lab-07`–`Lab-09`, `Linked-List-Case-Study`) allocate via `malloc` without `NULL` checks or `free()` on exit, and initialize pointers with `0` instead of `NULL`.
  - `Lab-14-Searching-Algorithms/lab_14-01.c` uses `clock()` (prints `0.000000` on small arrays) and has a redundant `else if (BEG == END) break;`.

## Related / Duplicate Repositories

The following public standalone repositories are now consolidated here and can be safely deleted or archived once verified:
- `University-Project`
- `Semester-Assignment-Summer-26`
- `Introduction-to-Industry-4.0`
- `Data-Structure`
- `C__/Uni problam` (moved into `Lab-Basics/` and set aside in `C__/_duplicates-to-delete/`)

> Private CIS115 coursework (`C-Assignment-02_SP-`, `C_Evaluation-1-SP`) remains private in its own repositories to preserve visibility settings.