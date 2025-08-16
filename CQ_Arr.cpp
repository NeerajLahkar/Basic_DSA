#include <iostream>
#include<cstdlib>
using namespace std;

int SIZE;
int *queue;
int front = -1, rear = -1;

bool isFull() {
    return (front == (rear + 1) % SIZE);
}

bool isEmpty() {
    return front == -1;
}

void insert(int value) {
    if (isFull()) {
        cout << "Queue is full!" << endl;
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }

    queue[rear] = value;
    cout << "Inserted: " << value << endl;
}

void remove() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Deleted: " << queue[front] << endl;

    if (front == rear) {
        front = rear = -1; // Queue becomes empty
    } else {
        front = (front + 1) % SIZE;
    }
}

void search(int value) {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return;
    }

    int i = front;
    int pos = 1;
    while (true) {
        if (queue[i] == value) {
            cout << "Found at position: " << pos << endl;
            return;
        }
        if (i == rear) break;
        i = (i + 1) % SIZE;
        pos++;
    }

    cout << "Not found!" << endl;
}

void peek(){
	cout<<"Peek :"<<queue[front];
}


void display() {
    if (isEmpty()) {
        
	cout << "Queue is empty!" << endl;
        return;
    }

    cout << "Queue: ";
    int i = front;
    while (true) {
        cout << queue[i] << " ";
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    int choice, value, n;

    cout << "Enter the size of the queue: ";
    cin >> SIZE;
    queue = new int[SIZE];

    while(1){
        cout << "\n1.Enqueue (loop)\n2.Dequeue\n3.Search\n4.Display\n5. Peek\n6.Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            cout << "Enter the number of elements\n";
            cin >> n;
            for (int i = 0; i < n; i++) {
                cout << "Enter value " << i + 1 << ": ";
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
	    peek();
	    break;
        case 6:
            exit(0);
            break;
        default:
            cout << "Invalid choice!" << endl;
        }
    }

    delete[] queue;
    return 0;
}

