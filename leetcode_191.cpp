#include <iostream>
using namespace std;
int main(){
    int n=2147483645;
    int count=0;
    for(int i=0;n>0;i++){
        int b=n%2;
        cout<<b<<endl;
        cout<<"n = "<<n<<endl;
        n=n/2;
        if(b==1){
             count=count+b;
        }
    }
    cout<<"total ="<<count<<endl;
}