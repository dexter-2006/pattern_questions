#include <iostream>
using namespace std;
int main(){
    char t='A';
    for(int i=0;i<=3;i++){
        t='A';
        for(int j=0;j<=4;j++){
            cout<<t<<" ";
            t++;
        }
        cout<<endl;
    }
}