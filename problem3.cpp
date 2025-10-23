#include <iostream>
using namespace std;
int sumofnums(int n) {
    if (n==1) {
        return 1;
    }else {
        return n+sumofnums(n-1);
    }
}
int main() {
    int n;
    cin>>n;
    cout<<sumofnums(n)<<endl;
    return 0;
}