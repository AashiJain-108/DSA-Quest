#include <iostream>
using namespace std;


int binarySearchDescending(int arr[], int n, int target) {

    int low = 0;
    int high = n - 1;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        else if (arr[mid] < target) {
            high = mid - 1;
        }

        else {
            low = mid + 1;
        }
    }

    return -1;
}


int main(){
	
	int arr[] = {90, 80, 70, 60, 50, 40, 30, 20, 10};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << binarySearchDescending(arr,n, 70);

return 0;
}

