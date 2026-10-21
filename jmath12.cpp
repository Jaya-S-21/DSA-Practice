//Ugly Number
#include <iostream>
using namespace std;
bool isUgly(int n) {
        if (n<=0) return false;
        while (n%2==0) n/=2;
        while(n%3==0) n/=3;
        while (n%5==0) n/=5;
        return n==1;
    }
int main() {
    int n = 6;
    cout<<isUgly(n)<<endl;
    int n2 = 1;
    cout<<isUgly(n2)<<endl;
    int n3 = 14;
    cout<<isUgly(n3)<<endl;
    return 0;
}