//to find a size of array
#include<iostream>
using namespace std;
int main(){
    int arr[]={5,6,8,66,22,33,55,20,52,85,22,3,38};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<n;
}