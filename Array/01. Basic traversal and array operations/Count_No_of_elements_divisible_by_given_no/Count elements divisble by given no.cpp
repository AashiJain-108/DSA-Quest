#include <iostream>
using namespace std;

int main(){
	int count =0;
	int arr[] = {10,20,30,5,24,-65};
	int n = sizeof(arr)/sizeof(arr[0]);
	int divisor = 3;
	
	for(int i = 0;i<n;i++){
		if(arr[i]%divisor == 0){
			cout<<arr[i]<<endl;
			count++;
		}
	}
	cout<<"No of element divisible by given no: "<<count<<" ";
	

return 0;
}

