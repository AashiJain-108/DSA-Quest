#include <iostream>
using namespace std;

int main(){
	//take sum initially as 0
	int sum = 0;
	//take array whose element you wanna add
	int arr[]={10,20,30,5,34,-65};
	//lets calculate how many elements we need to add
	int n = sizeof(arr)/sizeof(arr[0]);
	//Let's run array traversal
	for(int i = 0;i<n;i++){
		cout<<arr[i]<<" "<<endl;
		//we are adding each element and saving in progression in sum variable
		sum+=arr[i];
	}
	//after completing for loop(as it is running till end of element we get all elements sum 
	//for average we just divide sum / total no of elements ie n
	cout<<"The avg of all elements of an array is: "<<sum/n<<endl;
	//for decimal average
	double avg = (double)sum/n;
	cout<<"Average in decimal: "<<avg<<" ";
//runs it successfully
return 0;
}

