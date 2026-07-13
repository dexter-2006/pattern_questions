#include <iostream>
using namespace std;
int main(){
    int n=11;
    int bit=0;
    while(n!=0){
        bit=n&1;
        n=n>>1;
        cout<<"bit ="<<bit<<endl;
        cout<<"n ="<<n<<endl;
    }
}