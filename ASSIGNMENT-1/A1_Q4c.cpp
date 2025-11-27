#include <iostream>
using namespace std;

void transpose(int r1, int c1, int m1[50][50]) {
    cout << "Transpose of the matrix:\n";
    for (int i = 0; i < c1; i++) {
        for (int j = 0; j < r1; j++) {
            cout << m1[j][i] << " ";
        }
        cout << "\n";
    }
}

int main() {
    int r1, c1;
    int m1[50][50];  

    cout << "Enter size of the matrix:\n";
    cin >> r1 >> c1;

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            cin >> m1[i][j];
        }
    }

    transpose(r1, c1, m1);

    return 0;
}
