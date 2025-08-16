#include <iostream>
#include<cstdlib>
using namespace std;

int* queue;
int SIZE;
int front = -1, rear = -1;

bool isFull() {
    return rear == SIZE - 1;
}

bool isEmpty() {
    return front == -1 || front > rear;
}

void insert(int value) {
    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }
    if (isEmpty()) {
        front = 0;
    }
    queue[++rear] = value;
    cout << "Inserted: " << value << endl;
}

void remove() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Deleted: " << queue[front++] << endl;
    if (front > rear) {
        front = rear = -1;  // Reset queue
    }
}

void search(int value) {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    for (int i = front; i <= rear; i++) {
        if (queue[i] == value) {
            cout << "Found at position: " << (i - front + 1) << endl;
            return;
        }
    }
    cout << "Not found!" << endl;
}

void display() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Queue: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    int choice, value, n;

    cout << "Enter the size of the queue: ";
    cin >> SIZE;
    queue = new int[SIZE];  // Dynamic memory allocation

    while(1){
        cout << "\n1.Enqueue (loop)\n2.Dequeue\n3.Search\n4.Display\n5.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter Number Of Elements:\n";
            cin >> n;
            for (int i = 0; i < n; i++) {
                if (isFull()) {
                    cout << "Queue is full! Cannot insert more.\n";
                    break;
                }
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
	    exit(0);
		//cout << "Exiting program. Thank you!\n";
            break;
        default:
            cout << "Invalid choice!\n";
        }
    }

    delete[] queue; // Free the memory
    return 0;
}

