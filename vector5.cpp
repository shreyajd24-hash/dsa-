#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;   
    v.push_back(6);   
    v.push_back(2);
    v.push_back(3);  
    v.push_back(6);   
    v.push_back(2);
    v.push_back(3); 
    v.push_back(6);   
    v.push_back(2);
    v.push_back(3); 

    cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;

    v.pop_back();
    v.pop_back();
    v.pop_back();    
    v.pop_back();
    v.pop_back();
    v.pop_back();
    v.pop_back();

     cout<<v.size()<<endl;
    cout<<v.capacity()<<endl;





}