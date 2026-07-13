/*DRAW A B C
       B C D
       C D E*/
#include <iostream>
using namespace std;
int main(){
    char t='A';
    for(int i=65;i<=68;i++){
        t=i;
        for(int j=0;j<3;j++){
            cout<<t<<" ";
            t++;
        }
        cout<<endl;
    }
}