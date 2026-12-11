#include <iostream>
using namespace std;

int main(){
	int arr[] ={10,20,30,5,34,-65,10};
	int n = sizeof(arr)/sizeof(arr[0]);
	int target=10;
	int count=0;
	
	for(int i =0;i<n;i++){
		if(arr[i]==target){
			count++;
		}
	}
	cout<<count<<" ";

return 0;
}

