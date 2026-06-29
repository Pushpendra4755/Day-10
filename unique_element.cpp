#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements:\n";
    for(int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "Unique Elements are:\n";

    for(int i = 0; i < n; i++) {
        bool unique = true;

        for(int j = 0; j < n; j++) {
            if(i != j && arr[i] == arr[j]) {
                unique = false;
                break;
            }
        }

        if(unique)
            cout << arr[i] << " ";
    }

    return 0;
}