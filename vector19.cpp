//reverse part of array
//wap to reverse the array without using any extra array
#include<iostream>
#include<vector>
using namespace std;
void display(vector<int>& a){
    for(int i=0;i<a.size();i++){
        cout<<a[i]<<" ";
    }
    cout<<endl;
}

void reversepart(int i,int j,vector<int>& v1){
    while(i<=j){
        int temp=v1[i];
        v1[i]=v1[j];
        v1[j]=temp;
        i++;
        j--;
    }

}
int main(){
    vector<int>v1;
    v1.push_back(6);
    v1.push_back(5);
    v1.push_back(3);
    v1.push_back(2);
    v1.push_back(9);
    v1.push_back(0);

    display(v1);

    reversepart(0,3,v1);

    display(v1);


    }
