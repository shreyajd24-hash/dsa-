//linear search:find the maximum value out of all the elements in the array
#include<iostream>
#include<climits>
using namespace std;
int main(){
    int n;
    cout<<"enter n:";
    cin>>n;
    int arr[n];

    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }

    int max=INT_MIN;
    for(int i=0;i<=n-1;i++){
      if(max<arr[i]) max=arr[i];
    }
    cout<<max<<" ";
    
    int smax=INT_MIN;
    for(int i=0;i<=n-1;i++){
        if(arr[i]!=max && smax<arr[i]) smax=arr[i];
    }
    cout<<smax;
}