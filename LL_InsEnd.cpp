#include<iostream>
using namespace std;

struct Node{
	int data;
	Node *next;
};

int main(){

	int size;

	cout<<"Enter the no. of nodes"<<endl;
	cin>>size;

	Node *head=nullptr;
	Node *temp=nullptr;
	Node *newNode;

	for(int i=0;i<size;i++){
		newNode = new Node();
		cout<<"Enter node"<<i+1<<":";
		cin>>newNode->data;
		newNode->next=nullptr;
	

	if(head==nullptr){
		head = newNode;
		temp=head;
	}
	else{
		temp->next=newNode;
		temp=newNode;
	}
}

	cout<<"Linked List:"<<endl;

	temp=head;
	while(temp != nullptr){
		cout<<temp->data<<"->";
		temp=temp->next;
	}

	cout<<"NULL"<<endl;
	
	}
