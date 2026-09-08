#include<iostream>
#include<vector>
using namespace std;
void change(vector<int> &a){   //because of the & the value is changed without using of for loop
    a[0]=100;                  //& means ampercant

}

int main(){
    vector<int>v;
    v.push_back(9);
    v.push_back(6);
    v.push_back(8);
    v.push_back(55);

    for(int i=0;i<=v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;

    change(v);      
//after calling to the function then also the value is not changed after printing again

    cout<<endl;

    for(int i=0;i<=v.size();i++){
        cout<<v[i]<<" ";
    }



}