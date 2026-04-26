#include <bits/stdc++.h>
using namespace std;

int findMissingNumber(vector<int>& nums, int n) {
    int xor1 = 0, xor2 = 0;

    for (int i = 1; i <= n; i++) {
        xor1 ^= i;
    }

    for (int num : nums) {
        xor2 ^= num;
    }

    return xor1 ^ xor2;
}

int main() {
    vector<int> nums = {1, 2, 4, 5};
    int n = 5;

    cout << "Missing number: " << findMissingNumber(nums, n);
    return 0;
}
