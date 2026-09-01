//passing array to a functio#include<iostream>
#include<iostream>
using namespace std;
void display(int a[]){
    for(int i=0;i<=4;i++){
        cout<<a[i]<<" ";
    }
    return;
}

void change(int b[]){
    b[0]=100;
}
int main(){
    int arr[5]={45,55,56,82,35};
    display(arr);
    change(arr);
    display(arr);
}