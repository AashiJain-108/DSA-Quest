#include <iostream>
#include <vector>
using namespace std;

int main() {

    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    int k = 2;
    k = k % n;

    // Step 1: Save first k elements
    int temp[k];

    for(int j = 0; j < k; j++) {
        temp[j] = arr[j];
    }

    // Step 2: Shift remaining elements left
    for(int i = k; i < n; i++) {
        arr[i-k] = arr[i];
    }

    // Step 3: Place saved elements at the end
    for(int i = n-k; i < n; i++) {
        arr[i] = temp[i-(n-k)];
    }

    // Print rotated array
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}
