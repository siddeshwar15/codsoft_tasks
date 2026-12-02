#include <iostream>
#include <vector>
#include <string>
using namespace std;

// Structure to store task details
struct Task
{
    string name;
    bool completed;
};

// Function to add a task
void addTask(vector<Task>& tasks)
{
    Task newTask;

    cout << "Enter task name: ";
    cin.ignore();
    getline(cin, newTask.name);

    newTask.completed = false;
    tasks.push_back(newTask);

    cout << "Task added successfully!\n";
}

// Function to view all tasks
void viewTasks(vector<Task>& tasks)
{
    if (tasks.empty())
    {
        cout << "\nNo tasks available!\n";
        return;
    }

    cout << "\n===== YOUR TO-DO LIST =====\n";

    for (int i = 0; i < tasks.size(); i++)
    {
        cout << i + 1 << ". " << tasks[i].name;

        if (tasks[i].completed)
            cout << " [Completed]\n";
        else
            cout << " [Pending]\n";
    }
}

// Function to mark a task as completed
void completeTask(vector<Task>& tasks)
{
    int taskNumber;

    viewTasks(tasks);

    if (tasks.empty())
        return;

    cout << "\nEnter task number to mark as completed: ";
    cin >> taskNumber;

    if (taskNumber >= 1 && taskNumber <= tasks.size())
    {
        tasks[taskNumber - 1].completed = true;
        cout << "Task marked as completed!\n";
    }
    else
    {
        cout << "Invalid task number!\n";
    }
}

// Function to remove a task
void removeTask(vector<Task>& tasks)
{
    int taskNumber;

    viewTasks(tasks);

    if (tasks.empty())
        return;

    cout << "\nEnter task number to remove: ";
    cin >> taskNumber;

    if (taskNumber >= 1 && taskNumber <= tasks.size())
    {
        tasks.erase(tasks.begin() + taskNumber - 1);
        cout << "Task removed successfully!\n";
    }
    else
    {
        cout << "Invalid task number!\n";
    }
}

// Main function
int main()
{
    vector<Task> tasks;
    int choice;

    do
    {
        cout << "\n===== TO-DO LIST MENU =====\n";
        cout << "1. Add Task\n";
        cout << "2. View Tasks\n";
        cout << "3. Mark Task as Completed\n";
        cout << "4. Remove Task\n";
        cout << "5. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addTask(tasks);
                break;

            case 2:
                viewTasks(tasks);
                break;

            case 3:
                completeTask(tasks);
                break;

            case 4:
                removeTask(tasks);
                break;

            case 5:
                cout << "Thank you for using To-Do List!\n";
                break;

            default:
                cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}
