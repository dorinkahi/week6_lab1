#include <iostream>
using namespace std;
void fun(float r) {
    cout<< "area:"<< 3.14*r*r << endl;
    cout<<"perimeter" << 3.14*2*r << endl;

}
int main() {
    float r;
    cin>>r;
    fun(r);
    return 0;

}