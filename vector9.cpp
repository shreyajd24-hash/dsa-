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

    v.at(2)=22;             //modification
    cout<<v.at(2);

    // for(int i=0;i<=v.size();i++){
    //     cout<<v[i];
    // }
}