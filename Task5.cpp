#include <iostream>
using namespace std;

int main() {
    int matrix[3][3];

    cout << "Enter 3x3 matrix:\n";
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            cin >> matrix[i][j];

    cout << "\nMatrix:\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            cout << matrix[i][j] << " ";
        cout << endl;
    }

    for (int i = 0; i < 3; i++) {
        int rowSum = 0, colSum = 0;
        for (int j = 0; j < 3; j++) {
            rowSum += matrix[i][j];
            colSum += matrix[j][i];
        }
        cout << "Row " << i << " sum = " << rowSum << endl;
        cout << "Column " << i << " sum = " << colSum << endl;
    }

    int diagSum = 0;
    for (int i = 0; i < 3; i++)
        diagSum += matrix[i][i];

    cout << "Diagonal sum = " << diagSum;

    return 0;
}

