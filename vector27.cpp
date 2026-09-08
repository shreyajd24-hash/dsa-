//move all negative no. to beginning and positive to end with constant extra space.
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void sort01(vector<int>& v){
    int i=0;
    int j=v.size()-1;
    while(i<j){
        if(v[i]<0 && v[j]>0){
            int temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
            j--;
        }
        if(v[i]>0) i++;
        if(v[j]<0) j--;
  
    }
}
int main(){
    vector<int>v;

    v.push_back(-1);
    v.push_back(1);
    v.push_back(2);
    v.push_back(-3);
    v.push_back(4);
    v.push_back(5);
    v.push_back(8);
    v.push_back(-9);
    // v.push_back(0);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    sort01(v);

    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;



}