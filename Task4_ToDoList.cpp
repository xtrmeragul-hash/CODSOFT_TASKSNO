#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Task {
    string name;
    bool completed;
};

int main() {
    vector<Task> tasks;
    int choice;

    do {
        cout << "\n--- To-Do List ---" << endl;
        cout << "1. Add Task" << endl;
        cout << "2. View Tasks" << endl;
        cout << "3. Mark Task as Completed" << endl;
        cout << "4. Remove Task" << endl;
        cout << "5. Exit" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();

        switch (choice) {
    case 1: {
        string name;
        cout << "Enter task name: ";
        getline(cin, name);
        tasks.push_back({name, false});
        cout << "Task added." << endl;
        break;
    }
    case 2: {
        if (tasks.empty()) {
            cout << "No tasks yet." << endl;
        } else {
            for (int i = 0; i < tasks.size(); i++) {
                cout << i + 1 << ". " << tasks[i].name;
                if (tasks[i].completed) {
                    cout << " [Completed]";
                } else {
                    cout << " [Pending]";
                }
                cout << endl;
            }
        }
        break;
    }
    case 3: {
        int number;
        cout << "Enter task number to mark completed: ";
        cin >> number;
        if (number >= 1 && number <= tasks.size()) {
            tasks[number - 1].completed = true;
            cout << "Task marked as completed." << endl;
        } else {
            cout << "Invalid task number." << endl;
        }
        break;
    }
    case 4: {
        int number;
        cout << "Enter task number to remove: ";
        cin >> number;
        if (number >= 1 && number <= tasks.size()) {
            tasks.erase(tasks.begin() + number - 1);
            cout << "Task removed." << endl;
        } else {
            cout << "Invalid task number." << endl;
        }
        break;
    }
    case 5:
        cout << "Goodbye!" << endl;
        break;
    default:
        cout << "Invalid choice." << endl;
}

    } while (choice != 5);

    return 0;
}
