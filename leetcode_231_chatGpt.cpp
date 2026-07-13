#include <iostream>
using namespace std;
int main(){
    int n=16;
    unsigned int y=n;
    int b=0;

    for(int i=0;y!=0;i++){
        if((y&1)==1){
            b++;
        }
        y>>=1;
    }
    if(b==1){
        cout<<"true";
    }
    else{
        cout<<"False";
    }
}