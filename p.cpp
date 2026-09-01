#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n";
    cin>>n;
    
    int arr[n];
    

    for(int i=0;i<=n-1;i++){
        cin>>arr[i];
    }

    int x;
    cout<<"enter a num to search";
    cin>>x;

    for(int i=0;i<=n-1;i++){
        if(arr[i]==x)   cout<<"present";
    }
}