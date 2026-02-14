#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int max = arr[0], min = arr[0];
    int smax = arr[0], smin = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            smax = max;
            max = arr[i];
        } else if (arr[i] != max && arr[i] > smax)
            smax = arr[i];

        if (arr[i] < min) {
            smin = min;
            min = arr[i];
        } else if (arr[i] != min && arr[i] < smin)
            smin = arr[i];
    }

    cout << "Largest: " << max << endl;
    cout << "Second Largest: " << smax << endl;
    cout << "Smallest: " << min << endl;
    cout << "Second Smallest: " << smin << endl;

    return 0;
}

