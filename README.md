# C++ Practice — Semester I

C++ programs I wrote during the first semester of my **BS in Digital Forensics and Cybersecurity**. They trace the path from basic input and output to loops, arrays, functions and small real-world programs like an ATM and a billing system.

## What's inside

| Topic | Example programs |
| :--- | :--- |
| **Input, output and data types** | `ASCII.cpp`, `sizeofdt.cpp`, `dtsizesimple.cpp`, `float0.1.cpp`, `temperatureconveraion.cpp` |
| **Conditions and `switch`** | `Leap_year.cpp`, `nested_if_else_leap_year.cpp`, `grading_system.cpp`, `area_with_switch.cpp`, `calc_switch.cpp`, `ternary_statement.cpp`, `valid_triangle.cpp`, `type_triangle.cpp` |
| **Loops** | `1-100numbers.cpp`, `while.cpp`, `breakcontinue.cpp`, `table.cpp`, `tableForloop.cpp`, `whileTable.cpp`, `Practice/fibonacci.cpp`, `Practice/sumofdigit.cpp` |
| **Patterns** | `pyramid.cpp`, `invertedpyramid.cpp`, `pyramidalpha.cpp`, `triangle.cpp`, `whileasteric.cpp`, `Practice/butterfly.cpp`, `Practice/pattern1.cpp` |
| **Number puzzles** | `chkarmstrong.cpp`, `primeno.cpp`, `factorial.cpp`, `reverse.cpp`, `binary.cpp`, `Practice/palindrome.cpp`, `Practice/Armstrong.cpp` |
| **Arrays and matrices** | `array.cpp`, `sumofarray.cpp`, `duplicates.cpp`, `matrix.cpp`, `largest&smallest.cpp`, `Practice/arrmarksheet.cpp`, `Practice/findbigandsmallarr.cpp` |
| **Functions and structs** | `funadd.cpp`, `powerfun.cpp`, `return_function.cpp`, `swapping.cpp`, `struc.cpp` |
| **Mini projects** | `ATM.cpp`, `atm-machine.cpp`, `ATM-Loop.cpp`, `bankloan.cpp`, `bill_calculation.cpp`, `salary_calculations.cpp`, `Ranking.cpp`, `Practice/trafficsignal.cpp` |

The `Practice/` folder holds extra exercises done alongside the main coursework.

## Build and run

You need a C++ compiler: GCC or Clang on Linux and macOS, or MinGW-w64 on Windows.

```bash
g++ ATM.cpp -o atm
./atm                 # on Windows: atm.exe
```

Quote file names that contain `&`, for example `g++ "largest&smallest.cpp" -o largest`.

**Windows setup:** install MinGW-w64 through MSYS2 by following [Using GCC with MinGW in VS Code](https://code.visualstudio.com/docs/cpp/config-mingw#_prerequisites).

> `secret.cpp` is an experiment with the libsodium encryption library and needs libsodium installed to build.

## Author

**Saqib Hussain Khan** · BS Digital Forensics and Cybersecurity (Semester I)
