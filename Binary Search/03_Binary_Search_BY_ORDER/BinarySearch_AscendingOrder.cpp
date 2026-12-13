#include <iostream>
using namespace std;


int binarySearchAscending(int arr[], int n, int target) {

    int low = 0;
    int high = n - 1;

    while (low <= high) {

        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            return mid;
        }

        else if (arr[mid] < target) {
            low = mid + 1;
        }

        else {
            high = mid - 1;
        }
    }

    return -1;
}

int main(){
	    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90};
    	int n = sizeof(arr) / sizeof(arr[0]);

    	cout << binarySearchAscending(arr,n, 70);
	
	return 0;
	
}

