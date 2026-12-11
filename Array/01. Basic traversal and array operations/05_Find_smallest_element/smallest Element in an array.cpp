#include <iostream>
using namespace std;

int main(){
	int current;
	int arr[] = {10,20,30,5,34,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	int min = arr[0];
	
	for(int i = 0;i<n;i++){
		current = arr[i];
		if(current<min){
			min = current;
		}
	}
	cout<<min<<" ";
	
return 0;
}

