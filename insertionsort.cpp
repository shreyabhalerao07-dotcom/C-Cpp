#include<iostream>
using namespace std;
void insertionsort(int arr[], int size){
    for(int i=1;i<size;i++){
        int key=arr[i];
        int j=i-1;
        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;
    }
    cout<<"Sorted array is: ";
    for(int i=0;i<size;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int arr[]={5,3,8,6,2};
    int size=sizeof(arr)/sizeof(arr[0]);
    insertionsort(arr,size);
    return 0;

}