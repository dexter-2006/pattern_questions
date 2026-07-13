//summ of even numbers till n
#include <iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter the num"<<endl;
    cin>>n;
    int sum=0;
    int num;
   
    for(int i=0;n!=0;i++){
        cout<<"n= "<<n<<endl;
        if(n%2==0){
            sum=n+sum;
            
        }
        n--;
    }
    cout<<"the sum= "<<sum<<endl;
}