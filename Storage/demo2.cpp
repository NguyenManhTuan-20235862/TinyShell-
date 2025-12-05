#include <iostream>
#include <windows.h>
using namespace std;

int main() {
    for (int i = 10; i >= 0; i--) {
        cout << i << endl;
        Sleep(1000); // Dừng 1 giây
    }
    return 0;
}