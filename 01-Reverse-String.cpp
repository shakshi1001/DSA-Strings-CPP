
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {

    vector<char> s = {'h', 'e', 'l', 'l', 'o'};

    int left = 0;
    int right = s.size() - 1;

    while (left < right) {

        swap(s[left], s[right]);

        left++;
        right--;
    }

    cout << "Reversed String: ";

    for (char ch : s) {
        cout << ch;
    }

    return 0;
}
