/* n==2^x   >> /2^x. question me diya hua hai 2 ka pwoer ka niklna hai */
#include <iostream>
using namespace std;
int main(){
    int n=5;
    int b=0;
    for(int i=0;i<=32;i++){
        //int power=n<<i;
        b= n>>i;
        cout<<"b "<<n<<endl;

        if(b==0 && (==n)){

            cout<<" b true "<<b<<endl;
            //break;
        }

    }
}