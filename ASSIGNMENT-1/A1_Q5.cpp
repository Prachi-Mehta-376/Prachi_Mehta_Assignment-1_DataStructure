#include <iostream>
using namespace std;

int main() {
    int r, c;
    int arr[50][50];  
    cout << "Enter size of matrix:\n";
    cin >> r >> c;

    cout << "Enter elements of matrix:\n";
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            cin >> arr[i][j];
        }
    }

    for (int i = 0; i < r; i++) {
        int rowSum = 0;
        for (int j = 0; j < c; j++) {
            rowSum += arr[i][j];
        }
        cout << "Sum of row " << i << " = " << rowSum << "\n";
    }

    
    for (int j = 0; j < c; j++) {
        int colSum = 0;
        for (int i = 0; i < r; i++) {
            colSum += arr[i][j];
        }
        cout << "Sum of column " << j << " = " << colSum << "\n";
    }

    return 0;
}
