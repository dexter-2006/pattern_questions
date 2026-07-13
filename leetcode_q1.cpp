#include <iostream>
using namespace std;
int main(){
    int n=234;
    int rem;
    int sum=0;
    int pow=1;
    for(int i=0;n>0;i++){
        rem=n%10;
        cout<<rem<<endl;
        n=n/10;
        sum=sum+rem;
        pow=pow*rem;

    }
    cout<<"sum = "<<sum<<endl;
    cout<<"pro "<<pow<<endl;
    cout<<"minus "<<(pow-sum)<<endl;

}