/* * * * *
   * * * *
       * *
         *     
   */
#include <iostream>
using namespace std;
int main(){
    int c;
    cout<<"Enter number of rows"<<endl;
    cin>>c;
    int e=c;
    for(int i=0;i<e;i++){
        // if(i>0){
        // a=0 beacuse i is starting from 0 so a<i will be false
            for(int a=0;a<i;a++){
                cout<<"  ";
            }
        // }
        for(int b=c;b>=1;b--){
            cout<<"* ";
        }
        cout<<endl;
        c--;  
        }
    }
