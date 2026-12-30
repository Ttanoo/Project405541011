# ElectroLab Algorithm

## Version v0.1 — Current and Power Calculation

```text
Read V and R
If input is invalid, report an error
If V < 0 or R <= 0, reject input
I = V / R
P = V * I
Print I (A) and P (W)
```

### Notes
- Calculations use the `double` data type.
- Division by zero is prevented.
- Invalid input produces an error message and terminates the program (interactive versions will later return to the menu).

### Input/Output Examples

| V | R | I (A) | P (W) |
|---|---|---|---|
| 12 | 1000 | 0.012 | 0.144 |
| 0 | 1000 | 0 | 0 |
| 12 | 0 | Invalid resistance message | - |
| -5 | 100 | Invalid voltage message | - |sss
| abc | - | Invalid input message | - |

---

## Version v0.2 — Interactive Menu

```text
Print "ElectroLab v0.2"
Loop:
    Print menu: "1 New calculation", "0 Exit"
    Read choice
    If choice is invalid (not a number), clear error, show "Invalid choice, try again", continue
    If choice == 0: Print "Goodbye!", break
    If choice == 1:
        Run calculation (same as v0.1, but return to menu instead of exiting on error)
    Else:
        Print "Invalid choice, try again"
```

### Changes from v0.1
- The program now uses a menu loop instead of terminating after one calculation.
- Invalid menu input is handled (clearing the input buffer).
- Functions are separated: `runCalculation()` handles calculations, while `main()` handles the menu.
- In `runCalculation()`, `std::cin.clear()` and `std::cin.ignore()` are called after input errors to keep subsequent input operations working correctly.

### Example Run

```text
ElectroLab v0.2
Menu:
1 New calculation
0 Exit
Choice: 1
Enter voltage (V): abc
Invalid input: voltage must be a number.

Menu:
1 New calculation
0 Exit
Choice: 0
Goodbye!
```