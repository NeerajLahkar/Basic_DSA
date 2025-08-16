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

Node* delBeg(Node *head){

	if(head==nullptr){return nullptr;}
	else{
	Node *temp=head;
	head = head->next;
	delete temp;
	return head;
	}
}

int main(){

	int size;

	cout<<"Enter no. of nodes"<<endl;
	cin>>size;

	Node *head=nullptr;
	Node *temp=nullptr;
	Node *newNode;
	
	for(int i=0;i<size;i++){
		newNode= new Node();
	cout<<"Enter node vals(At beginning)"<<i+1<<":"<<endl;
	cin>>newNode->data;

	newNode->next=head;
	head=newNode;
	}

	display(head);
	
	head = delBeg(head);

	cout<<"New List"<<endl;
	display(head);


}

