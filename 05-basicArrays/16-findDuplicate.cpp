#include <iostream>
using namespace std;

int main() {
    int arr[4] = {4, 2, 7, 2};
    int size = 4;
    for(int i=0; i<size; i++) {
        for(int j=i+1; j<size; j++) {
            if(arr[i]==arr[j]) {
                cout << "duplicate = " << arr[i] << endl;
            }
        }
    }
    
    return 0;
}