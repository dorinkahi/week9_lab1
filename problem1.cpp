#include <iostream>
using namespace std;
void print(int n) {
    if (n==0) {
        cout<<0<<endl;


    }else {
        cout<<n<<" ";
        print(n-1);
    }

}
int main() {
    int n=10;
    print(n);
    return 0;
}