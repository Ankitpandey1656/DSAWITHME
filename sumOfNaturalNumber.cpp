// calculate the sum of n natural number using recursion

#include <iostream>
using namespace std;

int naturalNumSum(int n) {

    if (n == 1){
        return 1;
    }
    return n + naturalNumSum(n-1);



}

int main() {
    int n = 5;

    int ans = naturalNumSum(n);
    cout<<"sum of n natural number is = "<<ans;

    return 0;

}