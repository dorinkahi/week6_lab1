#include <iostream>
using namespace std;
int cubeOfDigits(int number) {
    int result = 0;
    while (number != 0) {
        result += (number%10)*(number%10)*(number%10);
        number /= 10;
    }

    return result;

}
void isArmstrong(int sum,int number) {
    if (number == sum) {
        cout<<"Armstrong number is "<<number<<endl;


    }else {
        cout<<"Not Armstrong number is "<<number<<endl;
    }
}
int main() {
    int number;
    cin>>number;
    int sum = 0;
    sum = cubeOfDigits(number);
    isArmstrong(sum,number);
    return 0;
}