#include <iostream>
using namespace std;
double formula(double n) {
    if (n==1) {
        return 1.00/3.00;
    }else {
        return 1.00/(n*(n+2))+formula(n-1);
    }
}
int main() {
    double n;
    cin>>n;
    cout<<formula(n)<<endl;
    return 0;
}