#include <iostream>
using namespace std;

int main() {
    int n;
    int arr[20];
    bool visited[20] = {false};

    cout << "Enter 20 number of elements: ";
    cin >> n;

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "\nFrequencies:\n";
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = true;
            }
        }
        cout << "Element " << arr[i] << " occurs " << count << " times\n";
    }

    cout << "\nDuplicate elements: ";
    for (int i = 0; i < n; i++) {
        if (visited[i]) continue;

        int count = 1;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }
        if (count > 1)
            cout << arr[i] << " ";
    }

    return 0;
}

