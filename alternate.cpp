//Rearranging positive and negative numbers in an array
#include<iostream>
using namespace std;
void rearrange(int arr[], int size){
    int i=-1;
    for(int j=0;j<size;j++){
        if(arr[j]<0){
            i++;
            swap(arr[i],arr[j]);
        }
    }
    cout<<"Rearranged array is: ";
    for(int k=0;k<size;k++){
        cout<<arr[k]<<"";
    }
}
int main(){
    int arr[]={-1,2,-3,4,-5,6};
    int size=sizeof(arr)/sizeof(arr[0]);
    rearrange(arr,size);
    return 0;
}