#include <iostream>
using namespace std;
int main(){
    int x=11;
    unsigned int y=x;
    for(int i=31;i>=0;i--){
        unsigned int t=(y>>i)&1;
        cout<<t;
    }
}