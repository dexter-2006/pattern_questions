#include <iostream>
using namespace std;
int main(){
    int n=4;
    int row=1;
    while(row<=4){
        int col=1;
        while(col<=row){
            cout<<"* ";
            col++;
        }
        cout<<endl;
        row++;
    }
}