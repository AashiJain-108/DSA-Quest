#include <iostream>
using namespace std;

int removeDuplicates(int arr[],int n){
	int count = 1;
	
	for(int i = 1;i<n;i++){
		if(arr[i]!=arr[i-1]){
			arr[count] = arr[i];
			count++;
		}
	}
	return count;
}

int main(){
	int arr[] = {1,1,2,2,2,3,3};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	cout<< removeDuplicates(arr,n);


return 0;
}

