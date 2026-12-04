#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int row = 1;
    char ch = 'a';
    while(row<=n){
        int col = 1;
        while(col<=row){
            cout<<ch<<" ";
            col++;
        }
        ch++;
        row++;
        cout<<endl;
    }
}