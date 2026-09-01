//size and size operator
#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,33,5,53,3,6,6,6,6,6,6,6,58,8};
    int n=sizeof(arr)/sizeof(arr[1]); ///first arr means all elements present in array and second array means it just taken a bit to find out the total
    cout<<n;
}