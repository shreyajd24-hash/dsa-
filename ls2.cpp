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
    cout<<"entera element want to search:";
    cin>>x;

    //search

    bool flag=false;  //false means that it consider element is not found and then it check
    for(int i=0;i<=n-1;i++){
        if(arr[i]==x)  flag=true;
    }
    if(flag==true) cout<<"element is found";
    else cout<<"element not found";

}