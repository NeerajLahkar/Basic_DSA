#include<iostream>
using namespace std;
int binsea(int arr[],int size,int key);

int main(){

	int key, size,i=0;

	cout<<"Enter the size of array:"<<endl;
	cin>>size;
	
	int arr[100];

	for(i=0; i<size; i++){
		cout<<"Element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}

	cout<<"Enter the element you want to search"<<endl;
	cin>>key;

	int result = binsea(arr, size, key);
	
	if(result==-1){
		cout<<"Element not found"<<endl;
	}
	else{
		cout<<"Element found"<<endl;
	}
}

int binsea(int arr[], int size, int key){

	int low=0;
	int high=size-1;

	while(low <=high){

		int mid=(low+high)/2;

		if(arr[mid]==key){
			return mid;
		}
		else if(arr[low]<key){
			low=mid+1;
		}
		else{
			high=mid-1;
		}
	}

	return -1;
}

