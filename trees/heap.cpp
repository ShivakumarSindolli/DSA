#include <iostream>
using namespace std;

#define MAX 50

int heap[MAX];
int size = 0;

// Swap two values
void swap(int &a, int &b) {
    int t = a;
    a = b;
    b = t;
}

// Insert into heap
void insert(int x) {
    int i = size;
    heap[size++] = x;

    // Heapify up
    while (i != 0 && heap[(i - 1) / 2] < heap[i]) {
        swap(heap[i], heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

// Heapify down
void heapify(int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] > heap[largest])
        largest = left;

    if (right < size && heap[right] > heap[largest])
        largest = right;

    if (largest != i) {
        swap(heap[i], heap[largest]);
        heapify(largest);
    }
}

// Delete root (maximum)
void deleteRoot() {
    if (size <= 0)
        return;

    heap[0] = heap[size - 1];
    size--;
    heapify(0);
}

// Display heap
void display() {
    for (int i = 0; i < size; i++)
        cout << heap[i] << " ";
    cout << endl;
}

// Main function
int main() {
    int ch, x;

    do {
        cout << "\n--- Max Heap ---\n";
        cout << "1.Insert\n2.Delete Root\n3.Display\n4.Exit\n";
        cout << "Enter choice: ";
        cin >> ch;

        switch (ch) {
        case 1:
            cout << "Enter value: ";
            cin >> x;
            insert(x);
            break;

        case 2:
            deleteRoot();
            break;

        case 3:
            cout << "Heap elements: ";
            display();
            break;

        case 4:
            cout << "Exit\n";
            break;

        default:
            cout << "Invalid choice\n";
        }
    } while (ch != 4);

    return 0;
}
