//vectors
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;    //no need to mention size
    v.push_back(6);   //v[1]=1  this sometime true
    v.push_back(2);
    v.push_back(3);   //if capacity of the boxes is full then it double the size of that boxes

    cout<<v[0]<<" ";
    cout<<v[1]<<" ";
    cout<<v[2]<<" ";

}