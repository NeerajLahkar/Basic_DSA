#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;
int SIZE = 0;
int count = 0;

void insert(int value) {
    if (count == SIZE) {
        cout << "Queue is full!" << endl;
        return;
    }

    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = NULL;

    if (front == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }

    count++;
    cout << "Inserted: " << value << endl;
}

void remove() {
    if (front == NULL) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    cout << "Deleted: " << front->data << endl;
    front = front->next;
    delete temp;
    count--;

    if (front == NULL) {
        rear = NULL;
    }
}

void search(int value) {
    if (front == NULL) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == value) {
            cout << "Found at position: " << pos << endl;
            return;
        }
        temp = temp->next;
        pos++;
    }

    cout << "Not found!" << endl;
}

void display() {
    if (front == NULL) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    cout << "Queue: ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    int choice, value, n;

    cout << "Enter the size of the queue: ";
    cin >> SIZE;

    do {
        cout << "\n1.Insert (loop)\n2.Delete\n3.Search\n4.Display\n5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "How many elements to insert? ";
            cin >> n;
            for (int i = 0; i < n; i++) {
                cout << "Enter value " << (i + 1) << ": ";
                cin >> value;
                insert(value);
            }
            break;
        case 2:
            remove();
            break;
        case 3:
            cout << "Enter value to search: ";
            cin >> value;
            search(value);
            break;
        case 4:
            display();
            break;
        case 5:
            cout << "Exiting program. Thank you!" << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);

    // Clear remaining memory
    while (front != NULL) {
        remove();
    }

    return 0;
}

