#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = nullptr;
Node* rear = nullptr;

void insert(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (front == nullptr) {
        front = rear = newNode;
        rear->next = front;  // circular link
    } else {
        rear->next = newNode;
        rear = newNode;
        rear->next = front;
    }
    cout << "Inserted: " << value << endl;
}

void remove() {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }

    if (front == rear) {
        cout << "Deleted: " << front->data << endl;
        delete front;
        front = rear = nullptr;
    } else {
        Node* temp = front;
        cout << "Deleted: " << front->data << endl;
        front = front->next;
        rear->next = front;
        delete temp;
    }
}

void search(int value) {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    int pos = 1;
    do {
        if (temp->data == value) {
            cout << "Found at position: " << pos << endl;
            return;
        }
        temp = temp->next;
        pos++;
    } while (temp != front);

    cout << "Not found!" << endl;
}

void display() {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return;
    }

    Node* temp = front;
    cout << "Queue: ";
    do {
        cout << temp->data << " ";
        temp = temp->next;
    } while (temp != front);
    cout << endl;
}

int main() {
    int choice, value;

    do {
        cout << "\n1.Insert\n2.Delete\n3.Search\n4.Display\n5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            insert(value);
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
            cout << "Exiting..." << endl;
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 5);

    return 0;
}

