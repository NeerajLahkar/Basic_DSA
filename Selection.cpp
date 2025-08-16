#include<iostream>
using namespace std;

void Selection(int arr[],int size){

		for(int i=0;i<size-1;i++){
			int min=arr[i];

			for(int j=i+1;j<size;j++){
				if(arr[j]<arr[min]){
					min=j;
				}
			}
		if( min != i){
			int temp= arr[i];
			arr[i]=arr[min];
			arr[min]=temp;
		}
		}


}

void display(int arr[],int size){

	for(int i=0;i<size;i++){
		cout<<arr[i]<<"|";
	}
	cout<<endl;



}

int main(){
	int size,i=0,j=0;

	cout<<"Enter the size of array:"<<endl;
	cin>>size;

	int arr[100];

	for(i=0;i<size;i++){
		cout<<"Enter element"<<i+1<<":"<<endl;
		cin>>arr[i];
	}
	
	cout<<"Orginal Array :"<<endl;
	display(arr,size);

	Selection(arr,size);

	cout<<"Sorted Array :"<<endl;
	display(arr,size);
}
