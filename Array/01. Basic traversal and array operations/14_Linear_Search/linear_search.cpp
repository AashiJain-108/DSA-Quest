#include <iostream>
using namespace std;

int main(){
	int arr[] ={10,20,30,5,34,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	int target = 20;
	
	int found = 0;  // Declare before loop

	for(int i = 0; i < n; i++){

    if(arr[i] == target){
        cout << "Found at position: " << i+1 << endl;
        found = 1;
        break;
    }

}

// Outside the loop
if(found == 0){
    cout << "Target not found" << endl;
}

}
