#include <iostream>
using namespace std;

int main() {

    int arr[] = {10, 20, 30, 5, 34, -65};
    int n = sizeof(arr) / sizeof(arr[0]);

    int temp = arr[n-1];

    for(int i = n-1; i >= 1; i--) {
        arr[i] = arr[i-1];
    }

    arr[0] = temp;

    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
