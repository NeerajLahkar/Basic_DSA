#include<iostream>
using namespace std;

int main(){

	int size;
	cout<<"Enter the size of array:"<< endl;
	cin>>size;

	int arr[100];

	int i=0;

	for(i=0;i<size;i++){
		cout<<"Element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}

	for(i=0;i<size;i++){
		cout<<arr[i]<<endl;
	}
}
