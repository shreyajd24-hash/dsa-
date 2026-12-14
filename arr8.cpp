//cal the sum of all the element in the given array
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

    int sum=0;
    for(int i=0;i<=n-1;i++){
        sum+=arr[i];
    }
    cout<<sum;
}