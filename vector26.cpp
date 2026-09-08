//sort 0's and 1's
//method 1 by using 2 loops
//two pointers
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
void sort01(vector<int>& v){
    int i=0;
    int j=v.size()-1;
    while(i<j){
        if(v[i]==0){i++;}
        else if(v[j]==1) {j--;}
        else{
            int temp=v[i];
            v[i]=v[j];
            v[j]=temp;
            i++;
            j--;
        }
    }
}
int main(){
    vector<int>v;

    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(0);
    v.push_back(1);
    v.push_back(1);
    v.push_back(1);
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