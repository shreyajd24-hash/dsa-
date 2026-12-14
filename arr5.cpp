//given an array of marks of stu , if the mark of any stu is less than 35 print its roll number.
//[roll no. refers to the index of array]
#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"enter:";
   cin>>n;
   int mark[n];
   for(int i=0;i<=n-1;i++){
    cin>>mark[i];
    }

    for(int i=0;i<=n-1;i++){
        if(mark[i]<35) cout<<i<<" ";
    }
}


