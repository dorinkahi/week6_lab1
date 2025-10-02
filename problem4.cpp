#include <iostream>
using namespace std;
void fun(float a,float b) {
    cout << "perimeter:"<< (a+b)*2 << endl;
    cout << "area:"<< a*b << endl;
}
int main() {
    float a,b;
    cin>>a>>b;
    fun(a,b);
    return 0;
}