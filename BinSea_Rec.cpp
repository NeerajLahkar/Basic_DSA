#include<iostream>
using namespace std;
int binsea(int arr[], int low, int high, int key);

int main(){

	int size,key,i=0;

	cout<<"Enter size of array"<<endl;
	cin>>size;
	
	int arr[100];

	for(i==0;i<size;i++){
		cout<<"Element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}

	cout<<"Enter the element you want to search"<<endl;
	cin>>key;

	int result=binsea(arr,0,size-1,key);

	if(result == -1){cout<<"Element not found"<<endl;}
	else{ cout<<"Element found"<<endl;}
}

int binsea(int arr[], int low, int high, int key){

	if(low>high){ return -1;}

	int mid=(low+high)/2;

	if(arr[mid]==key){ return 1;}
	else if(arr[mid]<key){
		return binsea(arr, mid+1,high,key);
	}
	else{
		return binsea(arr,low,mid-1,key);
	}
}



