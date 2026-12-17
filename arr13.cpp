//passing array to function
#include <iostream>
using namespace std;
void display(int a[],int size){
    for(int i=0;i<=4;i++){
        cout<<a[i]<<" ";
    }
    return ;
}
void change(int b[],int size){
    b[0]=100;
}
int main(){
    int arr[5]={1,2,3,4,5};
    int size=sizeof(arr)/sizeof(arr[0]);
    cout<<size<<" ";
    display(arr,size);
    change(arr,size);
    display(arr,size);
}