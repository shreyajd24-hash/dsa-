//rotate the given array 'a' by k steps, where k is non-negative.
//note:k can be greater than n as well where n is the size of array 'a'
//reverse part of array
//wap to reverse the array without using any extra array
#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& v){
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
}
void reversepart(int i,int j,vector<int>& v){
   while(i<=j){ 
    int temp=v[i];
    v[i]=v[j];
    // v[i]=temp;
    v[j]=temp;
    i++;
    j--; 
   }
}
int main(){  
    vector<int>v;

    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    v.push_back(8);

    display(v);

    reversepart(0,4,v);
    reversepart(5,7,v);
    reversepart(0,7,v);
    display(v);
    }