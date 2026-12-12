#include <iostream>
using namespace std;

int main(){
	int arr[] ={10,20,30,5,34,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	bool sorted = true;
	
	for(int i = 0;i<n-1;i++){
		if(arr[i]<arr[i+1]){
			sorted =false;
			break;
		}
	}
	if(sorted){
		cout<<"sorted"<<" ";
	}
	else{
		cout<<"Not sorted"<<" ";
	}

return 0;
}

