#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];

    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Assuming numbers are between 0 and 1000
    int hash[1001] = {0};

    // Precompute frequencies
    for(int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    int q;
    cout << "Enter number of queries: ";
    cin >> q;

    while(q--) {
        int x;
        cout << "Enter number to find frequency: ";
        cin >> x;

        cout << hash[x] << endl;
    }

    return 0;
}