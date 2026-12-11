#include <iostream>
using namespace std;

int main(){
	int arr[] = {10,20,30,5,34,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	int target = 90;
	int found = false;
	
	for(int i = 0;i<n;i++){
		cout<<arr[i]<<endl;
		
		int current = arr[i];
		if(current ==target){
			cout<<"found at position "<<i+1<<endl;
			found = true;
			break;
		}
	}
	if(found == false){
		cout<<"target not found"<<" ";
	}

return 0;
}

