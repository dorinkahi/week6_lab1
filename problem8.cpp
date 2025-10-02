#include <iostream>
using namespace std;
void max(int a,int b,int c) {
    if (a>b) {
        if (a>c) {
            cout<<"Maximum:"<<a<<endl;

        }else {
            cout<<"Maximum:"<<c<<endl;
        }
    }else {
        if (b>c) {
            cout<<"Maximum:"<<b<<endl;
        }else {
            cout<<"Maximum:"<<c<<endl;
        }
    }

}
void min(int a,int b,int c) {
    if (a<b) {
        if (a<c) {
            cout<<"Minimum:"<<a<<endl;
        }else {
            cout<<"Minimum:"<<c<<endl;
        }
    }else {
        if (b<c) {
            cout<<"Minimum:"<<b<<endl;
        }else {
            cout<<"Minimum:"<<c<<endl;
        }
    }
}
int main() {
    int a,b,c;
    cin>>a>>b>>c;
    max(a,b,c);
    min(a,b,c);
}