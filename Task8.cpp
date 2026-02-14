#include <iostream>
using namespace std;

int main() {
    int n, del;
    bool found = false;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Enter value to delete: ";
    cin >> del;

    for (int i = 0; i < n; i++) {
        if (arr[i] == del) {
            for (int j = i; j < n - 1; j++)
                arr[j] = arr[j + 1];
            n--;
            found = true;
            break;
        }
    }

    if (!found)
        cout << "Value not found\n";
    else {
        cout << "Updated array: ";
        for (int i = 0; i < n; i++)
            cout << arr[i] << " ";
    }

    return 0;
}

