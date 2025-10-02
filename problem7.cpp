#include <iostream>
using namespace std;
int gcd(int num1,int num2) {
    int ans=1;
    if(num1>=num2) {
        if(num1%num2==0) {
            return num2;
        }else {
            for(int i=2;i<num2;i++) {
                if(num1%i==0 && num2%i==0) {
                    ans=i;
                }
            }
        }
    }else {
        if(num2%num1==0) {
            return num1;
        }else {
            for(int i=2;i<num1;i++) {
                if(num2%i==0 && num1%i==0) {
                    ans=i;
                }
            }
        }
    }
    return ans;
}
int main() {
    int num1,num2;
    cin>>num1>>num2;
    cout<<gcd(num1,num2);
    return 0;
}