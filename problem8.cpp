#include <iostream>
using namespace std;
int evens(int n) {
    if (n<0) {
        return 0;
    }else if (n%2==0) {
        return n+evens(n-2);
    }else {
        return evens(n-1);
    }
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    cout<<evens(n)<<endl;
    return 0;
}