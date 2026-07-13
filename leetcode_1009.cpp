#include <iostream>
using namespace std;
int main(){
    int n=2100;
    int count=0;
    int number=0;
    int binary=0;
    for(int i=0;n!=0;i++){
        int b=n%2;
        cout<<"i "<<i<<endl;
        cout<<b<<endl;
        cout<<"n = "<<n<<endl;
        n=n/2;
        int power=pow(10,i);
        number=number+(b*power);
    }
    cout<<"number "<<number<<endl;
    for(int j=0;number>0;j++){
       int c=number%10;
       cout<<"c "<<c<<endl;
      number=number/10;
      int d=c;
      if(d==1){
        d=0;
      }
      else if(d==0){
        d=1;
      }
      int expo=pow(2,j);
      binary=binary+(expo*d);
    }
    cout<<"binary "<<binary<<endl;
}