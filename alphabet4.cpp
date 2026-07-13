/*draw A
       B B
       C C C*/
#include <iostream>
using namespace std;
int main(){
    char t='A';
    for(int i=0;i<3;i++){
        for(int j=0;j<=i;j++){
            cout<<t<<" ";
        }
        cout<<endl;
        t++;
    }
}
