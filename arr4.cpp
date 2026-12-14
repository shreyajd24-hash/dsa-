//given an array of marks of stu , if the mark of any stu is less than 35 print its roll number.
//[roll no. refers to the index of array]
#include<iostream>
using namespace std;
int main(){
   int mark[7];
   for(int i=0;i<=6;i++){
    cin>>mark[i];
    }

    for(int i=0;i<=6;i++){
        if(mark[i]<35) cout<<i<<" ";
    }
}


