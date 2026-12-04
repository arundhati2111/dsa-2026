#include<iostream>
using namespace std;

int main(){
    int n;
    cin>>n;

    int row = 1;
    while(row<=n){
        int col = 1;
        while(col<=n){
            char ch = 'A'+row+col-2;
            cout<<ch<<" ";
            col++;
        }
        row++;
        cout<<endl;
    }
}


// #include<iostream>
// using namespace std;

// int main(){
//     int n;
//     cin>>n;

//     int row = 1;
//     char ch = 'A';
//     while(row<=n){
//         int col = 1;
//         while(col<=n){
//             cout<<ch<<" ";
//             ch++;
//             col++;
//         }
//         ch-=2;
//         row++;
//         cout<<endl;
//     }
// }