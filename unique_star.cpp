/*.     *
      * * 
    * * *
  * * * *      */
 #include <iostream>
 using namespace std;
 int main(){
    for(int i=1;i<=4;i++){
        // for(int j=1;j<=i;j++){
            int line;
            for(line=1;line<=4-i;line++){
                cout<<" ";
                
            }
            for(int j=1;j<=i;j++){
            cout<<"*";}
            
       // }
        cout<<endl;
    }
 }