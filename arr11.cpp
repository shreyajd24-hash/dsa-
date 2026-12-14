//linear search:find the minimum value out of all the elements in the array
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

    int min=arr[0];
    for(int i=0;i<=n-1;i++){
      if(arr[i]<min) min=arr[i];
    }
    cout<<min;
}