#include "two_sum.h"
#include <vector>
#include "catch.hpp"

std::vector<int> Solution::twoSum(std::vector<int>& nums, int target) {
    auto len = (int)nums.size();
    for (int i = 0; i < len - 1; ++i) {
        for (int j = i + 1; j < len; ++j) {
            if (nums[i] + nums[j] == target) return {i,j};
        }
    }
    return {};
}

TEST_CASE("Two Sum 1") {
    auto solution = Solution();
    std::vector<int> input = {2,7,11,15};
    std::vector<int> expected = {0,1};
    std::vector<int> result = solution.twoSum(input, 9);  
    REQUIRE(result == expected);
}

TEST_CASE("Two Sum 2") {
    auto solution = Solution();
    std::vector<int> input = {3,2,4};
    std::vector<int> expected = {1,2};
    std::vector<int> result = solution.twoSum(input, 6);  
    REQUIRE(result == expected);
}

TEST_CASE("Two Sum 3") {
    auto solution = Solution();
    std::vector<int> input = {3,3};
    std::vector<int> expected = {0,1};
    std::vector<int> result = solution.twoSum(input, 6);  
    REQUIRE(result == expected);
}
