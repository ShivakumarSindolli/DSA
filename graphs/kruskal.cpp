#include <iostream>
using namespace std;

#define MAX 50

// Structure for an edge
struct Edge {
    int u, v, weight;
};

Edge edges[MAX];
Edge mst[MAX];

int parent[MAX];
int n, e;

// Find function (Disjoint Set)
int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

// Union function
void unionSet(int a, int b) {
    int rootA = find(a);
    int rootB = find(b);
    parent[rootA] = rootB;
}

// Bubble sort edges by weight
void sortEdges() {
    Edge temp;
    for (int i = 0; i < e - 1; i++) {
        for (int j = 0; j < e - i - 1; j++) {
            if (edges[j].weight > edges[j + 1].weight) {
                temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }
}

// Kruskal's Algorithm
void kruskal() {
    sortEdges();

    // Initialize parent array
    for (int i = 0; i < n; i++)
        parent[i] = i;

    int count = 0;
    int cost = 0;

    for (int i = 0; i < e && count < n - 1; i++) {
        int u = edges[i].u;
        int v = edges[i].v;

        if (find(u) != find(v)) {
            mst[count++] = edges[i];
            unionSet(u, v);
            cost += edges[i].weight;
        }
    }

    cout << "\nEdges in Minimum Spanning Tree:\n";
    for (int i = 0; i < count; i++) {
        cout << mst[i].u << " -- " << mst[i].v
             << "  Weight = " << mst[i].weight << endl;
    }

    cout << "\nTotal cost of MST = " << cost << endl;
}

// Main function
int main() {
    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter edges (u v weight):\n";
    for (int i = 0; i < e; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].weight;
    }

    kruskal();
    return 0;
}
