// WAP to print who's pass or fail.
#include<iostream>
using namespace std;

int main() {
    int marks[10] = {50, 20, 35, 25, 64, 30, 55, 90, 34, 22};
    int pass = 0;
    int fail = 0;

    for(int i=0; i<10; i++) {
        if(marks[i] < 33) {
            fail++;
        }
        else {
            pass++;
        }
    }
    cout << "fail students = " << fail << endl;
    cout << "pass students = " << pass;
    return 0;
}