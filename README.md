# Matrix Operations CLI — Software Development II Final Exam

![Language](https://img.shields.io/badge/Language-C%2B%2B-00599C?logo=cplusplus&logoColor=white)
![IDE](https://img.shields.io/badge/IDE-Visual%20Studio%202022-5C2D91?logo=visualstudio&logoColor=white)
![Course](https://img.shields.io/badge/Course-COMP--118%20Software%20Development%20II-blue)
![Date](https://img.shields.io/badge/Completed-May%202024-lightgrey)

> **Academic Archive Note:** This repository preserves my original 1st-year university final exam submission for **Software Development II (`COMP-118`)**, completed under timed lab conditions on **May 27, 2024**. All source code, commits, branches, and tags are intentionally kept in their exact submitted state.

---

## Overview

This project is an interactive, menu-driven C++ console application that manipulates a fixed `5 × 3` matrix of floating-point (`double`) values.

Beyond C++ implementation, a core objective of the exam was demonstrating practical **software engineering workflows**:
- **Git version control:** Incremental, descriptive commits for each development milestone, parallel feature branching (`master` and `secondBranch`), and release tagging (`finalversion`).
- **Defensive programming:** Function precondition checks using `<cassert>` (`assert(MAX_ROW > 0)`) and user input range validation.
- **Code documentation:** Doxygen-style file and function comment blocks (`@param`, `@return`).
- **Unit testing:** Automated testing with the **Microsoft Visual Studio Native Unit Test Framework** (`CppUnitTest.h`) using the Arrange–Act–Assert pattern.

---

## Git Branch & Workflow Structure

Because the exam specifically assessed Git branching and tagging skills, the completed work spans **two branches**:

| Branch / Tag | Contents |
| :--- | :--- |
| **`master`** | Base matrix CLI application (`EnterData`, `SumOfNeg`, `ShowData`) with `<cassert>` preconditions and Doxygen documentation. |
| **`secondBranch`** *(tagged `finalversion`)* | Extends `master` with a 4th matrix operation (`CountElementsTwoPointFive`), updated menu & preconditions, and the **`UnitTest1.0`** test project. |

```mermaid
flowchart LR
    A["Initial VS Setup (.gitignore, .sln)"] --> B["Menu & EnterData()"]
    B --> C["SumOfNeg() & ShowData()"]
    C --> D["Base App Tested (2048f52)"]
    D --> E["master: Add assert() preconditions"]
    D --> F["secondBranch: CountElementsTwoPointFive()"]
    F --> G["Add assert() preconditions"]
    G --> H["Add UnitTest1.0 (tag: finalversion)"]
```

To inspect the extended version with unit tests locally:
```bash
git checkout secondBranch
```

---

## Program Features

The program operates on a `5 × 3` `double` matrix through a loop-based console menu:

1. **Enter data in matrix (`EnterData`)**
   Prompts the user to populate every `[row][col]` position, enforcing that each value falls within the valid range **`[-1.5, 3.5]`** before advancing.
2. **Sum of all negative numbers (`SumOfNeg`)**
   Iterates over the matrix and returns the sum of all strictly negative elements (`< 0`).
3. **Show data in matrix (`ShowData`)**
   Prints the `5 × 3` matrix in formatted rows and columns.
4. **Count elements equal to `2.5` (`CountElementsTwoPointFive`)** *(on `secondBranch`)*
   Counts and displays how many elements in the matrix hold the exact value `2.5`.
5. **Exit**
   Cleanly terminates the menu loop.

### Sample Console Menu (`secondBranch`)

```text
1) Enter data in matrix
2) Sum of all negative numbers
3) Show data in matrix
4) Count the number of elements with the value 2.5
5) Exit
Enter choice:
```

---

## Repository Structure

```text
FinalExam/
├── FinalExam.cpp                 # Main CLI application, matrix functions, and Doxygen comments
├── FinalExam.sln                 # Visual Studio 2022 Solution file
├── FinalExam.vcxproj             # MSVC C++ project configuration (v143 toolset)
├── FinalExam.vcxproj.filters     # Visual Studio Solution Explorer filters
├── UnitTest1.0/                  # (secondBranch only) Native C++ Unit Test project
│   ├── UnitTest1.0.cpp           # Arrange-Act-Assert unit test for CountElementsTwoPointFive()
│   ├── UnitTest1.0.vcxproj       # NativeUnitTestProject configuration
│   └── pch.h / pch.cpp           # Precompiled headers
├── README.md                     # Project overview and Git workflow documentation
├── .gitignore                    # Visual Studio C++ ignore rules
└── .gitattributes                # Line-ending normalization
```

---

## Getting Started

### Prerequisites
- **Windows** with **Visual Studio 2022**
- Workload: **Desktop development with C++** (MSVC v143 build tools)

### Running the Application
1. Clone the repository:
   ```bash
   git clone https://github.com/AleksandrTsipko/cpp-matrix-cli-exam.git
   cd cpp-matrix-cli-exam
   ```
2. *(Optional)* Switch to `secondBranch` for the full feature set and unit test project:
   ```bash
   git checkout secondBranch
   ```
3. Open `FinalExam.sln` in **Visual Studio 2022**.
4. Build and run with **Ctrl + F5** (*Start Without Debugging*).

### Running Unit Tests (`secondBranch`)
Open **Test > Test Explorer** in Visual Studio and click **Run All Tests**.

> **Note on Lab Machine Path:** Because the code is preserved untouched from the university lab computer, `UnitTest1.0/UnitTest1.0.cpp` references `"C:\Users\Student\Desktop\FinalExam\FinalExam.cpp"`. If you wish to compile and run the unit test on your own machine, change line 3 of `UnitTest1.0/UnitTest1.0.cpp` to a relative include (`#include "..\FinalExam.cpp"`).

---

## Author

**Aleksandr Tsipko**
1st Year BSc Computer Science — *Software Development II (`COMP-118`)*, May 2024
