#include<iostream>
using namespace std;

class Queue
{
private:
    int front;
    int rear;
    int capacity;
    int *arr;

public:
    Queue(int size)
    {
        capacity = size;
        arr=new int[capacity];
        front=0;
        rear=-1;
        
    }
    bool isEmpty()
    {
        return front > rear;
    }
    bool isFull(){
        return rear == capacity - 1;
    }
    void enqueue(int value){
        if (isFull()) {
            cout << "Queue Overflow! Cannot insert"<< value << endl;
            return;
        }
        arr[++rear] = value;
        cout<< value << " inserted into queue" << endl;
    }
    void dequeue(){
        if(isEmpty()){
            cout<<"Queue underflow! queue is empty"<<endl;
            return ;
        }
        cout<< arr[front]<<" removed from queue"<<endl;
        front++;
    }
    void frontElement(){
        if (isEmpty()){
            cout<<"Queue is empty"<<endl;
            return;
        }
        cout<<"Front value= "<<arr[front];

    }
    void display(){
        if(isEmpty()){
            cout<<"Queue is Empty"<<endl;
            return;
        }
        cout<<"Queue elements are: ";
        for(int i=front; i<=rear; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        
    }
    void deleteQueue(){
        delete[] arr;
        arr = nullptr;
        front = 0;
        rear = -1;
        capacity = 0;
        cout<<"Queue is deleted"<<endl;
    }
};
int main()
{
    Queue obj(5);
    cout<<"Queue has created"<<endl;
    while(true)
    {
        int choice;
        cout<<"1. Enqueue"<<endl;
        cout<<"2. Display"<<endl;
        cout<<"3. Dequeue"<<endl;
        cout<<"4. Peek"<<endl;
        cout<<"5. Delete queue"<<endl;
        cout<<"6. Exit "<<endl;
        cout<<"Enter your choice"<<endl;
        cin>>choice;
        if (choice == 1)
        {
            int val;
            cout<<"Enter value to enqueue: ";
            cin>>val;
            obj.enqueue(val);
        }
        else if(choice == 2)
        {
            obj.display();
        }
        else if(choice == 3)
        {
            obj.dequeue();
        }
        else if(choice == 4)
        {
            obj.frontElement();
        }
        else if(choice == 5)
        {
            obj.deleteQueue();
        }
        else if(choice == 6)
        {
            cout<<"Exiting program"<<endl;
            break;
        }
        else
        {
            cout<<"Invalid choice! Please try again."<<endl;
        }
    }
    
}