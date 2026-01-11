#include <iostream>
#include <cstring>
using namespace std;

// Brute Force String Matching
void bruteForceMatch(char text[], char pattern[]) {
    int n = strlen(text);
    int m = strlen(pattern);
    bool found = false;

    for (int i = 0; i <= n - m; i++) {
        int j;
        for (j = 0; j < m; j++) {
            if (text[i + j] != pattern[j])
                break;
        }
        if (j == m) {
            cout << "Pattern found at index " << i << endl;
            found = true;
        }
    }

    if (!found)
        cout << "Pattern not found in text" << endl;
}

int main() {
    char text[100], pattern[50];

    cout << "Enter text: ";
    cin.getline(text, 100);

    cout << "Enter pattern: ";
    cin.getline(pattern, 50);

    bruteForceMatch(text, pattern);

    return 0;
}
