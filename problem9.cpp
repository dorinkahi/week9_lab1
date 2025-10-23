#include <iostream>
using namespace std;
int product(int a, int b) {
    if (b==0) {
        return 0;
    }else if (b<0) {
        return product(a,b+1)-a;
    }else {
        return a+product(a,b-1);
    }
}
int main() {
    int a,b;
    cin>>a>>b;
    cout<<product(a,b)<<endl;
    return 0;
}