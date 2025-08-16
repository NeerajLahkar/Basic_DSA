#include<iostream>
using namespace std;

struct Node{
	int data;
	Node *next;
};

void display(Node *head){
	Node *temp=nullptr;
	temp=head;
	while(temp != nullptr){
		cout<<temp->data<<"->";
		temp= temp->next;
	}
	cout<<"NULL"<<endl;
}

int main(){

	int size;

	cout<<"Enter no. of nodes:"<<endl;
	cin>>size;

	Node *head=nullptr;
	Node *temp=nullptr;
	Node *newNode;

	for(int i=0;i<size;i++){
		newNode = new Node();
		cout<<"Enter value of node"<<i+1<<":";
		cin>>newNode->data;

		newNode->next=nullptr;

		if(head==nullptr){
			head=newNode;
			temp=head;
		}
		else{
			temp->next=newNode;
			temp=newNode;
		}

	}
	//display(head);
	
	int pos,val;

	cout<<"Enter the position"<<endl;
	cin>>pos;
	cout<<"Enter the value"<<endl;
	cin>>val;

	newNode = new Node();
	newNode->data=val;

	if(pos==1){
		newNode->next=head;
		head=newNode;
	}
	else{
		Node *current=head;

		for(int i=1;i<pos-1 && current != nullptr; i++){
			current=current->next;
		}
		newNode->next = current->next;
		current->next = newNode;
	}

	display(head);
}
