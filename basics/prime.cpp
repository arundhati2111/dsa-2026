#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int i =2;
    bool ans=true;
    while(i<n){
        if(n%i==0){
            ans = false;
        }
        i++;
    }
    if(ans){
        cout<<"Prime"<<endl;
    }
    else{
        cout<<"Not Prime"<<endl;
    }
}