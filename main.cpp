#include <iostream>
#include <limits>
#include <string>
#include <vector>

class TodoList {
private:
    std::vector<std::string> tasks;

    void clearInputBuffer() {
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }

    std::string getTaskInput(const std::string& prompt) {
        std::string task;
        std::cout << prompt;
        std::getline(std::cin, task);
        return task;
    }

    int getValidInt(const std::string& prompt, int minValue, int maxValue) {
        int value;
        while (true) {
            std::cout << prompt;
            if (std::cin >> value) {
                if (value >= minValue && value <= maxValue) {
                    clearInputBuffer();
                    return value;
                } else {
                    std::cout << "Invalid input! Please enter a number between " 
                              << minValue << " and " << maxValue << ".\n";
                }
            } else {
                std::cout << "Invalid input! Please enter a valid number.\n";
                clearInputBuffer();
            }
        }
    }

    void displayTasks() const {
        if (tasks.empty()) {
            std::cout << "\n";
            std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
            std::cout << "  No tasks in your list. Add some tasks!\n";
            std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
            std::cout << "\n";
            return;
        }

        std::cout << "\n";
        std::cout << "╔═══════════════════════════════════════╗\n";
        std::cout << "║         Your To-Do List              ║\n";
        std::cout << "╚═══════════════════════════════════════╝\n";
        std::cout << "\n";

        for (size_t i = 0; i < tasks.size(); ++i) {
            std::cout << "  " << (i + 1) << ". " << tasks[i] << "\n";
        }

        std::cout << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "  Total tasks: " << tasks.size() << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "\n";
    }

    void addTask() {
        std::string task = getTaskInput("Enter task description: ");
        
        if (task.empty()) {
            std::cout << "\nTask cannot be empty! Please try again.\n\n";
            return;
        }

        tasks.push_back(task);
        std::cout << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "  ✓ Task added successfully!\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "\n";
    }

    void removeTask() {
        if (tasks.empty()) {
            std::cout << "\n";
            std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
            std::cout << "  No tasks to remove. Your list is empty!\n";
            std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
            std::cout << "\n";
            return;
        }

        displayTasks();
        int taskNumber = getValidInt("Enter task number to remove: ", 1, static_cast<int>(tasks.size()));

        std::string removedTask = tasks[taskNumber - 1];
        tasks.erase(tasks.begin() + (taskNumber - 1));

        std::cout << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "  ✓ Task removed: \"" << removedTask << "\"\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "\n";
    }

public:
    static void displayMenu() {
        std::cout << "\n";
        std::cout << "╔═══════════════════════════════════════╗\n";
        std::cout << "║         To-Do List Menu              ║\n";
        std::cout << "╚═══════════════════════════════════════╝\n";
        std::cout << "\n";
        std::cout << "Select an option:\n\n";
        std::cout << "  1. Add Task\n";
        std::cout << "  2. Remove Task\n";
        std::cout << "  3. View Tasks\n";
        std::cout << "  4. Exit\n";
        std::cout << "\n";
        std::cout << "━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━━\n";
        std::cout << "Enter your choice (1-4): ";
    }

    static int getMenuChoice() {
        int choice;
        while (true) {
            displayMenu();
            if (std::cin >> choice) {
                if (choice >= 1 && choice <= 4) {
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                    return choice;
                } else {
                    std::cout << "Invalid choice! Please enter a number between 1 and 4.\n";
                    std::cin.clear();
                    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                }
            } else {
                std::cout << "Invalid input! Please enter a valid number.\n";
                std::cin.clear();
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            }
        }
    }

    void run() {
        while (true) {
            int choice = getMenuChoice();

            switch (choice) {
                case 1:
                    std::cout << "\n✓ Selected: Add Task\n";
                    addTask();
                    break;
                
                case 2:
                    std::cout << "\n✓ Selected: Remove Task\n";
                    removeTask();
                    break;
                
                case 3:
                    std::cout << "\n✓ Selected: View Tasks\n";
                    displayTasks();
                    break;
                
                case 4:
                    std::cout << "\n";
                    std::cout << "╔═══════════════════════════════════════╗\n";
                    std::cout << "║   Thank you for using To-Do List!     ║\n";
                    std::cout << "╚═══════════════════════════════════════╝\n";
                    std::cout << "\n";
                    return;
                
                default:
                    std::cout << "Invalid choice! Please try again.\n";
                    break;
            }
        }
    }
};

int main() {
    std::cout << "\n";
    std::cout << "╔═══════════════════════════════════════╗\n";
    std::cout << "║    Welcome to To-Do List Manager!     ║\n";
    std::cout << "╚═══════════════════════════════════════╝\n";
    
    TodoList todoList;
    todoList.run();
    
    return 0;
}

