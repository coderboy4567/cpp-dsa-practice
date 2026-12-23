#include <iostream>
using namespace std;

int main() {
    int arr[5] = {5, 3, 2, 1, 4};
    int n = 5;
    int sum = 5;

    for(int i=0; i<n; i++) {
        for(int j=i+1; j<n; j++) {
            if(arr[i]+arr[j]==sum) {
                if(arr[i] < arr[j]) {
                    cout << arr[i] << " " << arr[j] << endl;
                }
                else {
                    cout << arr[j] << " " << arr[i] << endl;
                }
            }
        }
    }
    return 0;
}