//given an array of marks of stu, if the marks of any stu is less than 35 print its roll number,[roll number here refers to the index of the array.]
#include<iostream>
using namespace std;
int main(){
    int marks[8];

    //8 is indexes of roll no and marks is stored value 

    for(int i=0;i<=7;i++){
        cin>>marks[i];
    }

     for(int i=0;i<=7;i++){
        if(marks[i]<35)  cout<<i<<" ";
    }
}

   