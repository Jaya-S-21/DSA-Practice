//First matching character from both ends
#include <iostream>
using namespace std;
int firstMatchingIndex(string s) {
    int n = s.size();
    for (int i = 0; i <= n / 2; ++i)
        if (s[i] == s[n - i - 1])
            return i;
    return -1;
}
int main() {
    string s = "abcacbd";
    cout <<firstMatchingIndex(s)<<endl;
    return 0;
}