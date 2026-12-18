///pop_back
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    v.push_back(4);
    v.push_back(5);
    v.push_back(2);
    v.push_back(8);
    v.push_back(80);
    v.push_back(4);
    v.push_back(5);
    v.push_back(2);
    v.push_back(8);
    v.push_back(80);
   cout<<"size of vector is:"<<v.size()<<endl;
   cout<<"capacity is:"<<v.capacity()<<endl;
    
  v.pop_back();
  v.pop_back();
  v.pop_back();
  v.pop_back();
  v.pop_back();
  v.pop_back();
  v.pop_back();
  cout<<"size of vector is:"<<v.size()<<endl;
   cout<<"capacity is:"<<v.capacity();
}