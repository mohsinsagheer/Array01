#include <iostream>
using namespace std;

int main() {
    int n, search, replace;
    bool found = false;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter value to search: ";
    cin >> search;

    cout << "Enter value to replace with: ";
    cin >> replace;

    for (int i = 0; i < n; i++) {
        if (arr[i] == search) {
            cout << "Found at position: " << i << endl;
            arr[i] = replace;
            found = true;
        }
    }

    if (!found)
        cout << "Value not found\n";

    cout << "Updated array: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    return 0;
}

