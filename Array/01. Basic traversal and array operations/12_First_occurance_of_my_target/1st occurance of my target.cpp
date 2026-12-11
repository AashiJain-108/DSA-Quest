#include <iostream>
using namespace std;

int main(){
	int arr[] = {10,20,30,5,34,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	int target = 34;
	
	for(int i = 0;i<n;i++){
		if(arr[i]==target){
			cout<<"Index of target is: "<<i<<" ";
			break;
		}
	}

return 0;
}

