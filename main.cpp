#include <iostream>
using namespace std;

int main() {
    int bit;
    int n;
    cin >> n;

    long long ans = 0;   // long long to store binary
    long long place = 1; // keeps track of 1, 10, 100, 1000...

    while (n != 0) {
        int digit = n & 1;

       if(digit==1){
        ans = bit * place + ans;
       }


         // move to next decimal place
        n = n / 10;  // right shift n
        i++
    }

    cout << "Ans is " << ans << endl;
}

