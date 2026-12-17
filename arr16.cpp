//pointer and array
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,23,3,4,5};
    int* ptr=arr;
    cout<<ptr<<endl;
    *ptr=8;
    ptr++;
    *ptr=9;
    ptr--;
    for(int i=0;i<=4;i++){
        cout<<ptr[i]<<" ";      
    }
}