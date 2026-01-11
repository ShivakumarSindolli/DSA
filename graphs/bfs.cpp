#include <iostream>
using namespace std;

#define MAX 20

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];
int front = -1, rear = -1;
int n;

// Insert into queue
void enqueue(int x) {
    if (rear == MAX - 1)
        return;
    if (front == -1)
        front = 0;
    queue[++rear] = x;
}

// Remove from queue
int dequeue() {
    int x = queue[front++];
    if (front > rear)
        front = rear = -1;
    return x;
}

// BFS function
void bfs(int start) {
    int v;
    visited[start] = 1;
    enqueue(start);

    while (front != -1) {
        v = dequeue();
        cout << v << " ";

        for (int i = 0; i < n; i++) {
            if (graph[v][i] == 1 && visited[i] == 0) {
                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main() {
    int start;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (0/1):\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> graph[i][j];
        }
    }

    // Initialize visited array
    for (int i = 0; i < n; i++)
        visited[i] = 0;

    cout << "Enter starting vertex: ";
    cin >> start;

    cout << "BFS Traversal: ";
    bfs(start);

    return 0;
}
