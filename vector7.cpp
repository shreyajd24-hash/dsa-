//input and output
#include<iostream>
#include<vector>
using namespace std;
int main(){
   vector<int>v(5);     //if here size  given 
    for(int i=0;i<5;i++){
        cin>>v[i];
    
        // int x;     //if above size is not given
        // cin>>x;
        // v.push_back(x);
    }

    for(int i=0;i<5;i++){
        cout<<v[i]<<" ";
    }
}