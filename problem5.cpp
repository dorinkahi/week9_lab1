#include <iostream>
using namespace std;
int powerCalculator(int x,int y) {
    if(y==0) {
        return 1;
    }else {
        return x*powerCalculator(x,y-1);
    }
}
int main() {
    int power,base;
    cin>>base >>power;
    cout<<powerCalculator(base,power)<<endl;
    return 0;

}