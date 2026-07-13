//use while loop to add number to n
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"the number at which the sum "<<"\n";
    cin>>n;
    int i=1;
    int sum=0;
    while(i<=n){
        sum=i+sum;
        i++;
    }
    cout<<"the sum"<<sum<<endl;
}
