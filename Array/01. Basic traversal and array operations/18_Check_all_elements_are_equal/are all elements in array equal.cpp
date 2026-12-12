
#include <iostream>
using namespace std;

int main(){
    int arr[] = {10,20,30,5,34,-65};
    int n = sizeof(arr)/sizeof(arr[0]);

    bool equal = true;

    for(int i = 0; i < n-1; i++){
        if(arr[i] != arr[i+1]){
            equal = false;
            break;
        }
    }

    if(equal){
        cout << "All elements are equal";
    }
    else{
        cout << "Not all elements are equal";
    }

    return 0;
}

