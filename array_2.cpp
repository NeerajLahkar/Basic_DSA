#include<iostream>
using namespace std;

int main(){

	int size,del,pos,i=0;

	cout<<"Enter the size of array:"<<endl;
	cin>>size;
	
	int arr[100];

	cout<<"Enter the element of array:"<<endl;
	for(i=0;i<size;i++){
		cout<<"Element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}
	cout<<"Enter the element to be deleted:"<<endl;
	cin>>del;
	
	for(i=0;i<size;i++){
		if(arr[i]==del){
			pos=i;
			break;
		}
		
	}

	for(i=pos;i<size-1;i++){
		arr[i]=arr[i+1];
	}
	size--;

	cout<<"Updated Array:"<<endl;
	for(i=0;i<size;i++){
		cout<<arr[i]<<endl;
	}
}

