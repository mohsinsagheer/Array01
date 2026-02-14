#include <iostream>
using namespace std;

int main() {
    int n;
    bool isPalindrome = true;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Array in reverse order: ";
    for (int i = n - 1; i >= 0; i--)
        cout << arr[i] << " ";

    for (int i = 0; i < n / 2; i++) {
        if (arr[i] != arr[n - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome)
        cout << "\nArray is Palindrome";
    else
        cout << "\nArray is NOT Palindrome";

    return 0;
}

