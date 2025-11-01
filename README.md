# ✅ To-Do List (Console App)

A simple and efficient console-based to-do list manager written in C++. Organize your tasks with an intuitive menu-driven interface!

## 📖 Description

This is a command-line to-do list application that allows you to add, remove, and view tasks. The application uses `std::vector` for dynamic task storage and features a clean menu-driven interface similar to the number guessing game structure.

## ✨ Features

- **➕ Add Tasks**: Add new tasks to your list
- **➖ Remove Tasks**: Remove tasks by their number
- **👁️ View Tasks**: Display all tasks with numbering
- **📋 Menu-Driven Interface**: Easy-to-use menu system
- **🔒 Input Validation**: Robust error handling for invalid inputs
- **💾 Dynamic Storage**: Uses `std::vector` for flexible task management
- **⚙️ Professional Code Quality**: Object-oriented design with clean class structure

## 🛠️ Requirements

- **Compiler**: GCC (g++) 7.0+ or Clang 5.0+ with C++17 support
- **OS**: Windows, Linux, or macOS

## 📦 Building

### Windows
```bash
build-static.bat
```

### Linux/macOS
```bash
chmod +x build-static.sh
./build-static.sh
```

### Manual Build
```bash
g++ -std=c++17 -Wall -Wextra -pedantic -O3 -o todo-list main.cpp
```

## 🚀 Running

### Windows
```bash
todo-list-static.exe
```

### Linux/macOS
```bash
./todo-list-static
```

## 💡 Usage

1. Run the executable
2. Select an option from the menu:
   - **1. Add Task**: Enter a new task description
   - **2. Remove Task**: Select a task number to remove
   - **3. View Tasks**: Display all current tasks
   - **4. Exit**: Close the application
3. Tasks are stored in memory during the session

## 📝 Example

```
╔═══════════════════════════════════════╗
║    Welcome to To-Do List Manager!     ║
╚═══════════════════════════════════════╝

╔═══════════════════════════════════════╗
║         To-Do List Menu              ║
╚═══════════════════════════════════════╝

Select an option:

  1. Add Task
  2. Remove Task
  3. View Tasks
  4. Exit

━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
Enter your choice (1-4): 1

✓ Selected: Add Task
Enter task description: Buy groceries

━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
  ✓ Task added successfully!
━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━
```

## 🔧 Technical Details

- Uses C++17 standard
- Object-oriented design with `TodoList` class
- Uses `std::vector<std::string>` for task storage
- Switch statements for menu navigation
- Input validation and error handling
- Cross-platform compatible

## 📄 License

This project is open source and available for educational purposes.

