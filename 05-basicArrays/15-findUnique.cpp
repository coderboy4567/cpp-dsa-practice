#include <iostream>
using namespace std;

int main() {
    int arr[7] = {1, 4, 3, 1, 6, 3, 6};
    int n = 7;

    int ans = 0;
    for(int i=0; i<n; i++) {
        ans = arr[i] ^ ans;
    }
    cout << "Duplicate element is = " << ans;
    return 0;
}