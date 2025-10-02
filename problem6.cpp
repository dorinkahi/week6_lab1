#include <iostream>
using namespace std;
long long factorial(int n) {
    if(n<0) {
        return -1;
    }
    long long result=1;
    for(int i=2;i<=n;i++) {
        result *=i;

    }
    return result;
}
int main() {
    int n;
    cin>>n;
    long long t=factorial(n);
    cout<<t<<endl;
    return 0;
}