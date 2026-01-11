#include <iostream>
using namespace std;

#define MAX 20
#define INF 9999

int n;
int dist[MAX][MAX];

int main() {
    int i, j, k;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (use " << INF << " for no edge):\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            cin >> dist[i][j];
        }
    }

    // Floyd-Warshall Algorithm
    for (k = 0; k < n; k++) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
            }
        }
    }

    // Print shortest path matrix
    cout << "\nAll-pairs shortest distances:\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (dist[i][j] == INF)
                cout << "INF" << "\t";
            else
                cout << dist[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
