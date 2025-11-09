
# Capstone Project Report – File Explorer Application (Linux OS)

## 1. Introduction
This capstone project focuses on the development of a console-based File Explorer application built using C++ and the Linux operating system...

## 2. Project Objectives
1. Design and implement a file explorer for Linux using C++.
2. Help users navigate directories interactively.
3. Implement essential file operations:
   - Listing files
   - Creating files
   - Copying files
   - Deleting files
   - Changing directories

## 3. Technologies Used
- C++17
- Linux OS
- g++ compiler
- `<filesystem>` library
- Makefile

## 4. Features
- Directory listing
- Directory navigation
- File creation
- File deletion
- File copy
- Interactive menu interface

## 5. Architecture
```
main.cpp → FileExplorer class → Linux filesystem
```

## 6. Class Design
### FileExplorer
- run()
- navigate()
- listFiles(path)
- copyFile(src, dest)
- deleteFile(file)
- createFile(file)

## 7. Day Wise Work
**Day 1:** Setup & listing  
**Day 2:** Navigation  
**Day 3:** File operations  
**Day 4:** Error handling & improvements  
**Day 5:** Documentation & testing  

## 8. How to Build
```
make
./file_explorer
```

## 9. Testing
Performed manual tests for file operations and navigation.

## 10. Conclusion
The project successfully demonstrates practical implementation of Linux filesystem operations using modern C++.
