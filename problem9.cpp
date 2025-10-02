#include <iostream>
#include <string>
using namespace std;
float sum(float a,float b) {
    return a+b;
}
float substract(float a,float b) {
    return a-b;
}
float multiply(float a,float b) {
    return a*b;
}
float divide(float a,float b) {
    return a/b;
}
int main() {
    cout << "enter two numbers then enter operation between them (sum,substract,multiply,divide):"<<endl;
    float num1,num2,answer;
    string operation;
    cin>>num1>>num2;
    cin>>operation;
    if(operation=="sum") {
        answer=sum(num1,num2);

    }else if(operation=="substract") {
        answer=substract(num1,num2);
    }else if(operation=="multiply") {
        answer=multiply(num1,num2);
    }else if(operation=="divide") {
        answer=divide(num1,num2);
    }else {
        cout<<"wrong operation"<<endl;
    }
    cout<<answer<<endl;
    return 0;
}