/*draw 1 2 3
       2 3 4
       3 4 5*/
#include <iostream>
using namespace std;
int main(){
    for(int i=1;i<=3;i++){
        int a=i;
        for(int j=0;j<3;j++){
            cout<<a<<" ";
            a++;

        }
        cout<<endl;
    }
}