//pointer and array
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,23,3,4,5};
    int* ptr=arr;
    cout<<ptr<<endl;
    cout<<&arr[0];
    for(int i=0;i<=4;i++){
        cout<<ptr[i]<<" ";       //we can access all array through pointer because they take ele at position 1
    }
}