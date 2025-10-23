#include <iostream>
#include <cmath>

using namespace std;
float sum(int n) {
    if (n==0) {
        return 0;
    }else {
        return (1.0/pow(n,2))+sum(n-1);
    }
}

int main() {
    int n;
    cin>>n;
    cout<<sum(n)<<endl;
    return 0;
}