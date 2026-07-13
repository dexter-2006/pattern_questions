#include <iostream>
using namespace std;
int main(){
    int n=1534236469;
    int number=0;
    int digit=0;
    int cal=abs(n);
    while(cal>0){
        cal=cal/10;
        digit++;
    }
    cout<<"digit "<<digit<<endl;
    for(int i=1;n!=0;i++){
        int rem=n%10;
        n=n/10;
        cout<<"rem "<<rem<<endl;
        int power=pow(10,digit-i);
        cout<<"power "<<power<<endl;
        number=number+(rem*power);
        cout<<"number "<<number<<endl;
    }
   cout<<number<<endl;
}
/* class Solution {
public:
    int reverse(int x) {
        long long rev = 0;

        while (x != 0) {
            int digit = x % 10;
            rev = rev * 10 + digit;

            if (rev > INT_MAX || rev < INT_MIN)
                return 0;

            x /= 10;
        }
        return rev;
    }
};
 */