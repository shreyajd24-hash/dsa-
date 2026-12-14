//count the number of element in the given array greater than a given number x.
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    int arr[n];

    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }
    
    int x;
    cout<<"enter x:";
    cin>>x;

    int count=0;
    for(int i=0;i<=n-1;i++){
        if(x<arr[i]) count=count+1;
    }
    cout<<count;
}