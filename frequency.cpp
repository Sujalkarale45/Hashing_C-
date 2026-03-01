#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
    int arr[] = {1, 2, 2, 3, 1, 4};
    unordered_map<int, int> freq;

    for(int i = 0; i < 6; i++) {
        freq[arr[i]]++;
    }

    cout << freq[2];  // Output: 2
}