#include <iostream>
using namespace std;

int main(){
	int count =0;
	int arr[] ={10,20,30,5,34,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	for(int i=0;i<n;i++){
		if(arr[i]%2 !=0){
			cout<<"odd no. is: "<<arr[i]<<endl;
			count++;
		}
	}
	cout<<"Number of odd no are: "<<count<<endl;

return 0;
}

