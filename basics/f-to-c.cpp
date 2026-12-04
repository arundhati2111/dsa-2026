#include<iostream>
using namespace std;

int main(){
    float temp_f;
    cin>>temp_f;

    float temp_c = (temp_f - 32) * (5.0/9.0);

    cout<<temp_c<<endl;
}