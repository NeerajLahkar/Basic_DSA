#include<iostream>
using namespace std;

int main(){
	int size;

	cout<<"Enter the size of Array"<<endl;
	cin>>size;

	int arr[100];

	for(int i=0;i<size;i++){
		cout<<"Enter element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}
	
	cout<<"Orginal Array"<<endl;
	for(int i=0;i<size;i++){
		cout<<arr[i]<<"|";
	}
	cout<<endl;


	for(int i=0;i<size-1;i++){
		for(int j=0;j<size-1-i;j++){
			if(arr[j]>arr[j+1]){
			  	int temp = arr[j];
			       arr[j]=arr[j+1];
		       		arr[j+1]=temp;
			}
		}
	}

	cout<<"Sorted Array"<<endl;
	for(int i=0;i<size;i++){
	cout<<arr[i]<<"|";
	}
	}	
