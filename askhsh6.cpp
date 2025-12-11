#include <iostream>
using namespace std;

int main() {
    int a[10];
    cout << "Dose 10 ari8mous:\n";

    for (int i = 0; i < 10; i++)
        cin >> a[i];

    int maxLen = 1;
    int currentLen = 1;

    int maxEnd = 0; 

    for (int i = 1; i < 10; i++) {
        if (a[i] > a[i-1]) {
            currentLen++;
        } else {
            currentLen = 1;
        }

        if (currentLen > maxLen) {
            maxLen = currentLen;
            maxEnd = i;
        }
    }

 
    cout << "Megalyterh ayjanomenh akoloy8ia (mhkos" << maxLen << "): ";

    int start = maxEnd - maxLen + 1;
    for (int i = start; i <= maxEnd; i++)
        cout << a[i] << " ";

    cout << endl;

    return 0;
}

