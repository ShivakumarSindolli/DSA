#include <iostream>
using namespace std;

int main() {
    int n, a[50];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++) {
        cin >> a[i];
    }

    // selection sort
    for(int i = 0; i < n - 1; i++) {
        int min_index = i;
        for(int j = i + 1; j < n; j++) {
            if(a[j] < a[min_index]) {
                min_index = j;
            }
        }
        int temp = a[i];
        a[i] = a[min_index];
        a[min_index] = temp;
    }

    cout << "Sorted array:\n";
    for(int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }

    return 0;
}
