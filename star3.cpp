/* 1 1 1 1
     2 2 2
       3 3
         4*/
#include <iostream>
using namespace std;
int main(){
    int c;
    cout<<"Enter number of rows"<<endl;
    cin>>c;
    int e=c;
    for(int i=1;i<=e;i++){
        // if(i>0){
        // a=0 beacuse i is starting from 0 so a<i will be false
            for(int a=1;a<i;a++){
                cout<<"  ";
            }
        // }
        for(int b=c;b>=1;b--){
            cout<<i<<" ";
        }
        cout<<endl;
        c--;  
    }
    }
