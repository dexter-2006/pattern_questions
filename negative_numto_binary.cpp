// negative num to binary
#include <iostream>
using namespace std;
int main(){
int n=-11;
int ans=0;
for(int i=0;i<=4;i++){
    int bit=n&1;
    n>>=1;
    ans=(bit*pow(10,i))+ans;

}
cout<<ans<<endl;
}