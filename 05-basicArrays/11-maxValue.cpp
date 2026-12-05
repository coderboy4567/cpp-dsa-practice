#include<iostream>
#include<climits>
using namespace std;

int main() {
    int arr[5] = {-10, -50, -10, -4, -6};
    int max = INT_MIN;

    for(int i=0; i<5; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    cout << "maximum number is = " << max;
    return 0;
}