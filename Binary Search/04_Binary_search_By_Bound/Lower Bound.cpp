#include <iostream>
using namespace std;

int lowerBound(int arr[],int n,int x){
	int low = 0,high=n-1;
	int ans = n;
	
	while(low<=high){
		int mid = low +(high-low/2);
		//maybe an answer
		if(arr[mid]>=x){
			ans = mid;
			//look for more small index on left
			high = mid - 1;
		}
		else{
			low = mid+1;//look for right
		}
	}
	return ans;
}

int main(){
	int arr[] ={10,20,30,40,50,60};
	int n = sizeof(arr)/sizeof(arr[0]);
	int target = 39;
	
	cout<<lowerBound(arr,n,target);

return 0;
}

