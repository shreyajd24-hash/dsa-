//find the last occurrence of x in the array

#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;

    v.push_back(5);
    v.push_back(6);
    v.push_back(55);
    v.push_back(16);
    v.push_back(55);
    v.push_back(60);

    for(int i=0;i<=v.size();i++){
        cout<<v[i]<<" ";
    }

    int x;
    cout<<"enter x:";
    cin>>x;

    int idx=-1;
    // for(int i=0;i<=v.size();i++){
    //     if(v[i]==x)  idx=i;
    // }

    for(int i=v.size()-1;i>=0;i--){
        if(v[i]==x){
            idx=i;
            break;
        }
    }

    cout<<idx;


}