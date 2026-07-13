#include <iostream>
using namespace std;
int main(){
    int num=11;
    int a=0;
    int b=num;
    if(num==0){
        cout<<1;
    }
    while(b>0){
        a= (a<<1)|1;
        cout<<a<<endl;
        b>>=1;
        //cout<<"num "<<num<<endl;
    }
    cout<<"answer ="<<(num^a);

}