
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    bool unique = true;

    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {

            if(arr[i] == arr[j]) {
                unique = false;
                break;
            }
        }

        if(!unique) {
            break;
        }
    }

    if(unique) {
        cout << "All elements are unique";
    }
    else {
        cout << "Not all elements are unique";
    }

    return 0;
}

