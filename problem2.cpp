#include <iostream>
using namespace std;
float accelaration(float v1,float v2,float t) {
    return (v2-v1)/t;

}
int main() {
    float v1,v2,t;
    cin>>v1>>v2>>t;
    accelaration(v1,v2,t);
    return 0;
}
