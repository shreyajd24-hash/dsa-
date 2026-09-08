//write a program to copy the contents of one array into another in the reverse order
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

    // for(int i=v.size()-1;i>=0;i--){
    //     cout<<v[i]<<" ";
    //     }
    // }
    vector<int>v1(v.size());
    for(int i=0;i<v1.size();i++){
        int j=v1.size()-1-i;
        v1[i]=v[j];
    }

         for(int i=0;i<=v1.size();i++){
        cout<<v1[i]<<" ";
    
    }





}


