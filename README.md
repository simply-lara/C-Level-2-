# C++ Level 2 — Simply programmed

A structured collection of C++ Level 2 practice programs, concepts, and homework solutions by **Simply programmed** (`lara999da-lgtm`). Covers dynamic containers (`std::vector`), pointers, references, memory management, file I/O, formatting, recursion, bitwise operators, and date/time handling.

---

## Index & Modules

### 1. `std::vector` & Containers
| File | Topic |
| :--- | :--- |
| `Vector.cpp` | Core `std::vector` initialization and basics |
| `AccessElements.cpp` | Accessing vector elements |
| `ChangeElements.cpp` | Modifying existing elements |
| `VectorAddElements.cpp` | Adding elements to a vector |
| `VectorAddElementsHomeWork.cpp` | Homework on adding vector elements |
| `VectorRemoveElements.cpp` | Removing elements from a vector |
| `VectorFunctions.cpp` | Built-in and helper vector functions |
| `VectorIterators.cpp` | Iterating over vectors using iterators |
| `VectorOfStructure.cpp` | Storing `struct` records inside a vector |
| `VectorOfStructureHomeWork.cpp` | Homework on vectors of structs |

### 2. Pointers, References & Memory Management
| File | Topic |
| :--- | :--- |
| `WhatIsPointer.cpp` | Pointer fundamentals |
| `dereferencingPointer.cpp` | Dereferencing pointers |
| `PointertoVoid.cpp` | Void pointers (`void*`) |
| `PointersandArrays.cpp` | Relationship between pointers and arrays |
| `pointersandStructure.cpp` | Pointers with `struct` |
| `CreatingReferences.cpp` | Creating and using references |
| `PointersvsReferences.cpp` | Comparing pointers vs. references |
| `CommonMistakeswithPointers.cpp` | Common pointer/reference mistakes |
| `DynamicArrays:NewAndDelete.cpp` | Dynamic arrays with `new` / `delete` |
| `MemoryManag:new&delete.cpp` | Dynamic memory allocation |
| `:)automaticVariablesNoThing.cpp` | Automatic (stack) variables |
| `staticVariables.cpp` | Static variables lifetime and scope |
| `callStack.cpp` | Call stack behavior |

### 3. File Handling (I/O)
| File | Topic |
| :--- | :--- |
| `ReadMode.cpp` | Reading from files |
| `WriteMode.cpp` | Writing to files |
| `AppendMode.cpp` | Appending data to files |
| `SaveVectorToFile.cpp` | Saving vector contents to a file |
| `LoadDataFromFileToVector.cpp` | Loading data from a file into memory/vector |
| `UpdateRecordInFile.cpp` | Updating specific records in a file |
| `DeleteRecordFromFile.cpp` | Deleting records from a file |
| `Input.txt` | Sample text file for file I/O practice |

### 4. Functions & Control Flow
| File | Topic |
| :--- | :--- |
| `declarationVsDefinition.cpp` | Function declaration vs. definition |
| `defaultParameters.cpp` | Default function parameters |
| `functionOverloading.cpp` | Function overloading |
| `callByRefByVal.cpp` | Pass by value vs. pass by reference |
| `callByReference:UsingPointers.cpp` | Practical pass-by-reference usage |
| `recursion.cpp` | Recursive functions |
| `rangedLoop.cpp` | Range-based `for` loops |
| `shortHandIfMarks.cpp` | Ternary operator (`?:`) — marks example |
| `shortHandIfPostiveNigativeNumber.cpp` | Ternary operator (`?:`) — positive/negative check |
| `twoDimensionalArrays.cpp`, `twoDimensionalArraysHomework.cpp`| Two-dimensional arrays (2 files) |

### 5. Formatting, Strings & Bitwise Operators
| File | Topic |
| :--- | :--- |
| `PrintfTest.cpp` | `printf` basics and testing |
| `integerFormat(printf).cpp` | Integer formatting with `printf` |
| `floatFormat(printf).cpp` | Floating-point formatting with `printf` |
| `stringandCharFormat(printf).cpp` | String and character formatting |
| `setWManipulator.cpp` | Output alignment with `std::setw` |
| `SomeCCTYPEFunctions.cpp` | Character functions from `<cctype>` |
| `StringObject:(Common Methods).cpp` | Common `std::string` methods |
| `bitwiseANDoperator.cpp` | Bitwise AND (`&`) operator |
| `bitwiseANDoperator.cpp` | Bitwise OR (`|`) operator |

### 6. Validation, Error Handling, Date/Time & Utilities
| File | Topic |
| :--- | :--- |
| `validateNumber.cpp` | Input number validation |
| `TryCatch.cpp` | Exception handling (`try` / `catch`) |
| `DebugTest .cpp` | Debugging practice |
| `EntryNewPasword.cpp` | Password entry exercise |
| `Datetime:LocalUtcTime.cpp` | Local and UTC date/time |
| `DatetimeStructurecpp` | Date/time `struct` usage |

---

## How to Run
```bash
g++ -std=c++17 -Wall -Wextra <FileName>.cpp -o app && ./app
