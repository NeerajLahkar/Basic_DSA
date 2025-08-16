#include<iostream>
using namespace std;
#define SIZE 5

int queue[SIZE];
int front=-1, rear=-1;

void ins(int val){

	if(rear == SIZE-1){
	       	cout<<"Queue Is Full"<<endl;			
		return;
	}
       	if(front=-1 || front>rear){ front=0;}
	queue[++rear] = val;
	cout<<"Inserted\n";
}

void del(){
	if(front=-1 || front>rear){
		cout<<"Queue Is Empty"<<endl;
		return;
	}
	queue[front++];
	cout<<"Deleted"<<endl;

	if(front>rear){
		front=rear=-1;
}
}

void sea(int val){
	if(front=-1 || front>rear){
		cout<<"Queue Is Empty"<<endl;
	}

	for(int i=front; i<=rear;i++){
		if(queue[i]==val){
			cout<<"Element Found"<<endl;
			return;
		}
	}
	cout<<"Not Found"<<endl;
}

void disp(){
	if(front = -1 || front>rear){
		cout<<"Queue Is Empty"<<endl;
	}

	for(int i=0;i<=rear;i++){
		cout<<queue[i]<<"|";
	}
	cout<<endl;
}
		

int main(){
	
	int size,choice,val;
	//out<<"Enter the size of queue:"<<endl;
	//cin>>size;

	while(1){

		cout<<"\n1.Insert\n2.Delete\n3.Search\n4.Display"<<endl;
		cin>>choice;

		switch(choice){
			case 1:
				cout<<"Enter the element"<<endl;
				cin>>val;
				ins(val);
				break;

			case 2: del();
				break;

			case 3: cout<<"Enter the element"<<endl;
				cin>>val;
				sea(val);
				break;

			case 4: disp();
				break;

			default : cout<<"Error"<<endl;
		}
	}

}
