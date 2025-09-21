#include <iostream>
using namespace std;

int main() {
    int n = 7;  // must be odd

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {

            if (i == n/2 || j == n/2 ||         // middle row & col
                (i == 0 && j >= n/2) ||         // top arm
                (j == 0 && i <= n/2) ||         // left arm
                (i == n-1 && j <= n/2) ||       // bottom arm
                (j == n-1 && i >= n/2))         // right arm
            {
                cout << "* ";
            } else {
                cout << "  ";
            }
        }
        cout << endl;
    }
}