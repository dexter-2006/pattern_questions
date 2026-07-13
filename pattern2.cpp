// draw   111
//        222
//        333
#include <iostream>
#include <string>
using namespace std;
int main(){
    int a=1;
    int n;
    cout<<"Enter no of row or coloumn"<<endl;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<a<<"\t";
        }
        a++;
        cout<<endl;
    }
}