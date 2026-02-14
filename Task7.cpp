#include <iostream>
using namespace std;

int main() {
    int n, pos, val;
    int arr[50];

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter position to insert: ";
    cin >> pos;

    cout << "Enter value: ";
    cin >> val;

    for (int i = n; i > pos; i--)
        arr[i] = arr[i - 1];

    arr[pos] = val;
    n++;

    cout << "Updated array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

