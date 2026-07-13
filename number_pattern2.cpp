/* 1 2 3 4
     2 3 4
       3 4
         4*/
#include <iostream>
using namespace std;
int main(){
    int n=1;

    for(int i=1;i<=5;i++){
        n=i;
        for(int j=1;j<i;j++){
          cout<<"  ";
        }
        for(int k=1;k<=5-i;k++){
            cout<<n<<" ";
            n++;
        }
        cout<<endl;
        //n++;
    }
}