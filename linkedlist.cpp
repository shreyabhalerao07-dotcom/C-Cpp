#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;
    Node(int value){
        data=value;
        next=NULL;
    }
};
void insertAtBeginning(Node *&head, int value){
    Node *newNode=new Node(value);
    newNode->next=head;
    head=newNode;
}
void display(Node *head){
    if(head==NULL){
        cout<<"List is empty."<<endl;
        return;
    }
    Node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" | "<<temp->next<<" -> ";
        temp=temp->next;
    }
    
}
void insertAtEnd(Node *&head, int value){
    Node *newNode=new Node(value);
    if(head==NULL){
        head=newNode;
        return;
    }
    Node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
}
int main(){
    Node *head=NULL;
    insertAtEnd(head,10);
    insertAtEnd(head,20);
    insertAtEnd(head,40);
    insertAtBeginning(head,30);
    insertAtBeginning(head,50);
    insertAtBeginning(head,60);
    Node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" -> ";
        temp=temp->next;
    }
    display(head);
    
    return 0;
}