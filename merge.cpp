#include<iostream>
using namespace std;
int main(){
    int n[3]={1,3,5},m[3]={2,4,6};
    cout<<"Merged array is: ";
    for(int i=0;i<3;i++){
        cout<<n[i]<<" ";
    }
    for(int i=0;i<3;i++){
        cout<<m[i]<<" ";
    }
    cout<<endl;
    return 0;
}