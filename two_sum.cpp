#include "two_sum.h"
#include <cassert>
#include <print>
#include <vector>

std::vector<int> Solution::twoSum(std::vector<int>& nums, int target) {
    auto len = (int)nums.size();
    for (int i = 0; i < len - 1; ++i) {
        for (int j = i + 1; j < len; ++j) {
            if (nums[i] + nums[j] == target) return {i,j};
        }
    }
    return {};
}

void Solution::twoSumTest() { 
    std::println("Two sum test");
    auto solution = Solution();
    {
        std::vector<int> nums = {2,7,11,15};
        std::vector<int> expected = {0,1};
        std::vector<int> result = solution.twoSum(nums, 9);  
        std::println("result {}, expected {}", result, expected);
        assert(result == expected);
    }
    {
        std::vector<int> nums = {3,2,4};
        std::vector<int> expected = {1,2};
        std::vector<int> result = solution.twoSum(nums, 6);  
        std::println("result {}, expected {}", result, expected);
        assert(result == expected);
    }
    {
        std::vector<int> nums = {3,3};
        std::vector<int> expected = {0,1};
        std::vector<int> result = solution.twoSum(nums, 6);  
        std::println("result {}, expected {}", result, expected);
        assert(result == expected);
    }
}

