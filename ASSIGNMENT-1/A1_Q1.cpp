#include <iostream>
using namespace std;

int arr[100];
int n = 0;   // current size
int ele, pos;

void create() {
    cout << "Enter the size of the array: ";
    cin >> n;
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
}

void display() {
    cout << "The elements in array are: \n";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

void insertElement() {
    cout << "Enter the element you want to insert: ";
    cin >> ele;
    cout << "Enter the position (0-based index): ";
    cin >> pos;

    if (pos < 0 || pos > n || n >= 100) {
        cout << "Invalid position or array is full!\n";
        return;
    }

    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = ele;
    n++;
    cout << "Element inserted.\n";
}

void deleteElement() {
    cout << "Enter the element you want to delete: ";
    cin >> ele;

    int index = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == ele) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Element not found!\n";
        return;
    }

    for (int i = index; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    cout << "Element deleted.\n";
}

void linearSearch() {
    cout << "Enter the element you want to find: ";
    cin >> ele;

    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i] == ele) {
            cout << "Element found at index: " << i << "\n";
            found = true;
        }
    }
    if (!found) {
        cout << "Element not found!\n";
    }
}

void endProgram() {
    cout << "Exiting the program...\n";
}

int main() {
    int choice = 0;
    bool created = false;

    while (true) {
        cout << "\nEnter your choice: "
             << "create(1), display(2), insert(3), delete(4), linear search(5), exit(6)\n";
        cin >> choice;

        if (!created && choice != 1 && choice != 6) {
            cout << "First create an array!\n";
            continue;
        }

        switch (choice) {
            case 1:
                create();
                created = true;
                break;
            case 2:
                display();
                break;
            case 3:
                insertElement();
                break;
            case 4:
                deleteElement();
                break;
            case 5:
                linearSearch();
                break;
            case 6:
                endProgram();
                return 0;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    }
}
