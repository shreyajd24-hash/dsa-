#include<iostream>
using namespace std;
int main(){
    int arr[]={5,58,35};
    int* ptr= &arr[0];
    cout<<ptr<<endl;
    ptr[0]=8;   //ptr[0]=8
    for(int i=0;i<=4;i++){
        // cout<<ptr[i]<<" ";
        cout<<*ptr<<" ";
        ptr++;
    }
    // ptr=arr;     //pointer is not point to the first element thats why this line is used

    // *ptr=8;
    // ptr++;
    // *ptr=9;
    // ptr--;
    // cout<<endl;

    // for(int i;i<=4;i++){
    //     cout<<*ptr<<" ";
    //     ptr;
    // }
    // ptr=arr;
}