//check prime number
#include <iostream>
using namespace std;
int main(){
    int n;
    int counter=0;
    cout<<"Enter any num"<<"\n";
    cin>>n;
    
    for(int i=n;i>=1;i--){
        // cout<<"i= "<<i<<endl;
        if(n%i==0){
           counter++;
           cout<<"counter= "<<counter<<endl;
        }
    }
    if(counter>=3){
        cout<<"not prime"<<endl;
    }
    else{
        cout<<"prime"<<endl;
    }
}