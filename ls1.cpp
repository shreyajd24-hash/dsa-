//linear search
//find out the element x in the array . take array and x as input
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
    for(int i=0;i<=n-1;i++){
        if(arr[i]==x)  cout<<"it is present";
    }

}

//in this if one element is repeat then there output are also repeat