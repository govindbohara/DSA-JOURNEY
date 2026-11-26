// 875. Koko Eating Bananas (Medium)
// https://leetcode.com/problems/koko-eating-bananas/
// Date:       2026-11-26
// Result:     alone | hint | read solution
// Time taken: __ min
//
// Approach, in two lines of my own words:
//
//
// Complexity: time O(?), space O(?)
// C++ I learned:

#include <algorithm>
#include <cassert>
#include <iostream>
#include <string>
#include <unordered_map>
#include <unordered_set>
#include <vector>

#include "lc.hpp"

class Solution {
   public:
    int minEatingSpeed(std::vector<int>& piles, int h) {
        int left = 1;
        int right = *std::max_element(piles.begin(), piles.end());
        while (left <= right) {
            int mid = left + (right - left) / 2;

            long long hours = 0;

            for (int pile : piles) {
                hours += (pile + mid - 1) / mid;
            }

            if (hours <= h) {
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }

        return left;
    }
};

int main() {
    Solution s;

    // LeetCode example 1
    std::vector<int> p1 = {3, 6, 7, 11};
    assert(s.minEatingSpeed(p1, 8) == 4);

    // LeetCode example 2
    std::vector<int> p2 = {30, 11, 23, 4, 20};
    assert(s.minEatingSpeed(p2, 5) == 30);

    // LeetCode example 3
    std::vector<int> p3 = {30, 11, 23, 4, 20};
    assert(s.minEatingSpeed(p3, 6) == 23);

    // One pile per hour exactly: speed is the biggest pile
    std::vector<int> p4 = {1, 1, 1, 999};
    assert(s.minEatingSpeed(p4, 4) == 999);

    // Plenty of time: slowest possible speed is 1
    std::vector<int> p5 = {3, 6, 7, 11};
    assert(s.minEatingSpeed(p5, 1000) == 1);

    // Huge piles: total hours overflow int at low speeds
    std::vector<int> p6 = {805306368, 805306368, 805306368};
    assert(s.minEatingSpeed(p6, 1000000000) == 3);

    std::cout << "Koko Eating Bananas: all tests passed\n";
}
