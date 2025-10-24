#include <iostream>
using namespace std;
int gcd(int num1, int num2) {
    if (num1 < num2) {
        int temp=num1;
        num1 = num2;
        num2 = temp;
    }
    while (num1%num2 != 0) {
        num2=num1%num2;
    }
    return num2;
}
int main() {
    int num1, num2;
    cout<<"Enter two numbers: ";
    cin>>num1>>num2;
    cout<<gcd(num1, num2)<<endl;
    return 0;

}