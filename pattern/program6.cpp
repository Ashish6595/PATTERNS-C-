#include <iostream>
using namespace std;

int main() {
    int n = 3;

    for (int i = 1; i <= n; i++) {
       
        for (int j = 1; j <= i; j++) {
            cout << j << " ";
        }

   
        for (int s = i; s < n; s++) {
            cout << "    "; 
        }

     
        for (int j = i; j >= 1; j--) {
            cout << j << " ";
        }

        cout << endl;
    }

    return 0;
}
