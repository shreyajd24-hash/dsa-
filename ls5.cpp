//count the number of element in given array grater than a given number x.
#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];

    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }

    int x;
    cout<<"enter a ele:";
    cin>>x;

    int count=0;
    for(int i=0;i<=n-1;i++){
        if(arr[i]>x)  count++;
    }
    cout<<count;
}