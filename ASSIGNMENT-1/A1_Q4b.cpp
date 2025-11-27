#include <iostream>
using namespace std;

void matMultiply(int r1, int c1, int m1[50][50],
                 int r2, int c2, int m2[50][50]) {
    if (c1 == r2) {
        int am[50][50]; // result matrix
        for (int i = 0; i < r1; i++) {
            for (int j = 0; j < c2; j++) {
                am[i][j] = 0;
                for (int k = 0; k < c1; k++) {
                    am[i][j] += m1[i][k] * m2[k][j];
                }
                cout << am[i][j] << " ";
            }
            cout << "\n";
        }
    } else {
        cout << "Matrix multiplication not possible\n";
    }
}

int main() {
    int r1, c1, r2, c2;
    int m1[50][50], m2[50][50];

    cout << "Enter size of first matrix:\n";
    cin >> r1 >> c1;

    cout << "Enter elements of first matrix:\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> m1[i][j];
        }
    }

    cout << "Enter size of second matrix:\n";
    cin >> r2 >> c2;

    cout << "Enter elements of second matrix:\n";
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            cin >> m2[i][j];
        }
    }

    matMultiply(r1, c1, m1, r2, c2, m2);

    return 0;
}
