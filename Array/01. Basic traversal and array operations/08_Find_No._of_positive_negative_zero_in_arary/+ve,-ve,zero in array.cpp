#include <iostream>
using namespace std;

int main(){
	int arr[] ={10,20,30,5,34,-65,0,0};
	int n = sizeof(arr)/sizeof(arr[0]);
	
	int posCount = 0;
	int negCount=0;
	
	for(int i = 0;i<n;i++){
		if(arr[i]==0){
			cout<<"position of zero: "<<i<<" its zero"<<endl;
		}
		else if(arr[i]>=1){
			cout<<"positive no: "<<arr[i]<<endl;
			posCount++;
		}
		else{
			cout<<"negative no: "<<arr[i]<<endl;
			negCount++;
		}
		
	}

return 0;
}

