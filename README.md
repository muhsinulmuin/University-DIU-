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
        ├── Lab-01-Array-Insertion/        # Array insertion practice problems (C)
        └── Linked-List-Case-Study/        # Singly linked list & stack reverse display (C)
```

## Semesters & Courses

| Semester | Course | Topic / Work | Folder |
|---|---|---|---|
| 1st Semester (Summer 2026) | CIS115 — Structured Programming | Semester Assignment (Q4–Q6) & Lab Basics | [`1st-Semester-Summer-2026/CIS115-Structured-Programming`](1st-Semester-Summer-2026/CIS115-Structured-Programming) |
| 1st Semester (Summer 2026) | CIS121 — Intro to Industry 4.0 | Course Assignment Notebook | [`1st-Semester-Summer-2026/CIS121-Introduction-to-Industry-4.0`](1st-Semester-Summer-2026/CIS121-Introduction-to-Industry-4.0) |
| 2nd Semester (Fall 2026) | CIS122L — Data Structure Lab | Array Insertion Lab & Linked List Case Study | [`2nd-Semester-Fall-2026/CIS122L-Data-Structure-Lab`](2nd-Semester-Fall-2026/CIS122L-Data-Structure-Lab) |

## Code Review & Notes

- **Build artifacts cleaned:** Compiled binaries (`*.exe`, `*.o`) were removed from version control and ignored via `.gitignore`. Compile `.c` source files locally with `gcc <file>.c -o <output>`.
- **`CIS115 / Assignment-Summer-2026/Q_5/RoboDesk's Campus Service Kisok.c`:**
  - `char service_Names[3][30]` is declared with **4** initializer strings instead of 3, and the 4th string (`"Search Service by Service Code"`) is 31 bytes (exceeding width `30`). Change the declaration to `char service_Names[4][35]` (or remove the unused 4th string since `service_Codes` only has 3 items).
  - Minor spelling typos in filename/menu output (`Kisok` -> `Kiosk`, `Booh` -> `Booth`, `Sevice` -> `Service`).
- **`CIS115 / Assignment-Summer-2026/Q_4/MediBot's_Smarth_Health_kit.c`:** Filename typo (`Smarth` -> `Smart`).
- **`CIS115 / Assignment-Summer-2026/Q_6/AeroBot's Drone Signal Pattern.c`:** Student ID is included in a source comment (`// from student id ...`) while masked elsewhere.
- **`CIS115 / Lab-Basics/if_else.c`:** Missing `||` logical OR operator between `strcmp(...) == 0` conditions on lines 12, 16, and 20 — causes a compile error until `||` is added.
- **`CIS115 / Lab-Basics/if,else.c`:** Uses a comma in the filename and `scanf("%s", color)` on a `char[10]` buffer without a width limit (`%9s`).
- **`CIS122L / Lab-01-Array-Insertion/lab-1_01.c` & `lab-1_02.c`:** Both use C99 Variable-Length Arrays (`int a[n + k]`, `int a[n + 1]`) without validating that `n >= 0` and `k >= 0`.
- **`CIS122L / Linked-List-Case-Study/lab part.c`:** Uses `0` instead of `NULL` when initializing `h` and `q`, uses a C99 VLA `float stack[n]`, and does not free remaining linked-list nodes before exiting the menu loop.

## Related / Duplicate Repositories

The following public standalone repositories are now consolidated here and can be safely deleted or archived once verified:
- `University-Project`
- `Semester-Assignment-Summer-26`
- `Introduction-to-Industry-4.0`
- `Data-Structure`
- `C__/Uni problam` (moved into `Lab-Basics/` and set aside in `C__/_duplicates-to-delete/`)

> Private CIS115 coursework (`C-Assignment-02_SP-`, `C_Evaluation-1-SP`) remains private in its own repositories to preserve visibility settings.