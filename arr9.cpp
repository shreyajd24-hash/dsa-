//linear search:find the element in the array. take array and x as input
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
    cout<<"x:";
    cin>>x;
    bool flag=false;   //assume that ele is present
    for(int i=0;i<=n-1;i++){
        if(arr[i]==x) flag=true;
}
   if(flag==true) cout<<"present";
   else cout<<"not present";
}