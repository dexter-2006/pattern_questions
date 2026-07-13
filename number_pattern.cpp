/*    1
    2 2
  3 3 3
4 4 4 4*/
#include <iostream>
using namespace std;
int main(){
    int row;
    cout<<"Enter number of rows"<<endl;
    cin>>row;
    for(int i=1;i<=row;i++){
        for(int j=1;j<=row-i;j++){
            cout<<"  ";
        }
        for(int c=1;c<=i;c++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}
