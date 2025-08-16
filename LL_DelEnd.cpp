#include<iostream>
using namespace std;

struct Node{
	int data;
	Node *next;
};

void display(Node *head){
	
	Node *temp=head;

	while(temp != nullptr){
		cout<<temp->data<<"->";
		temp=temp->next;
	}
	cout<<"NULL"<<endl;
}

Node* delEnd(Node *head){
	if(head==nullptr || head->next==nullptr){
		return nullptr;
	}
	else{
		Node *temp=head;
		while(temp->next->next != nullptr){
			temp=temp->next;
		}

		delete temp->next;
		temp->next=nullptr;
		return head;
	}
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

		cout<<"Enter node value:(end)"<<endl;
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
	
	head=delEnd(head);
	
	
	
	cout<<"Updated List:"<<endl;	
	display(head);
}

