#include <iostream>

using namespace std;

int product(int x, int y) {
    if (x==0) {
        return 0;
    }else if (y==0) {
        return 0;
    }else if (y>0){
        return x + product(x, y-1);
    }
    else {
        return -x + product(x,y+1);
    }
}

int main() {
    int x,y;
    cin>>x>>y;
    cout<<product(x,y);

    return 0;
}
