//vector basic opertions-push_back,pop_back,size,capacity,at,sort
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    v.push_back(3);
    v.push_back(9);
    v.push_back(10);

    v[0]=88;
    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";
}