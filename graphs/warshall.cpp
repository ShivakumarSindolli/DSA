#include <iostream>
using namespace std;

#define MAX 20

int n;
int reach[MAX][MAX];

int main() {
    int i, j, k;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter adjacency matrix (0/1):\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            cin >> reach[i][j];
        }
    }

    // Warshall's Algorithm
    for (k = 0; k < n; k++) {
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (reach[i][k] && reach[k][j])
                    reach[i][j] = 1;
            }
        }
    }

    // Print transitive closure
    cout << "\nTransitive Closure (reachability matrix):\n";
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++)
            cout << reach[i][j] << " ";
        cout << endl;
    }

    return 0;
}
