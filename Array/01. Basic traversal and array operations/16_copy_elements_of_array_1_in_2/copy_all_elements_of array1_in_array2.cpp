#include <iostream>
using namespace std;

int main(){
	int arr1[] = {10,20,30};
	int n = sizeof(arr1)/sizeof(arr1[0]);
	int arr2[n];
	
	for(int i = 0;i<n;i++){
		arr2[i] = arr1[i];
		cout<<arr2[i]<<" ";
	}

return 0;
}

