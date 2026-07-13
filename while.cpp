#include <iostream>
using namespace std;
int main(){
    int a=1;
    int n=0;
    cin>>n;
    int i=0;
    int j=0;
    while(i<n){
        j=0;//imp j ko reset krna hoga
        while(j<n){
            cout<<a<<"\t";
            j++;
        }
        a++;
        cout<<endl;
        i++;

    }
}