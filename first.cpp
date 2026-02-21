#include<iostream>
using namespace std;

int main() {

    cout << "Enter a no. : ";
    int n;

    cin >> n;
    int original = n;
    int i = 2;
    int sum = 0;
    while(n > 0 && i >= 1) {
        sum += i;
        i += 2;
        n--;
    }
    cout << "Sum of " << original << " even no. : " << sum;

    return 0;
}