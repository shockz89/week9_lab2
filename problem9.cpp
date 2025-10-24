#include <iostream>
using namespace std;
int MaxDigit(int n) {
    if (n==0) {
        return 0;
    }
    int digit=n%10;
    int max=MaxDigit(n/10);
    if (digit>max) {
        return digit;
    }else {
        return max;
    }
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<MaxDigit(n)<<endl;
    return 0;
}