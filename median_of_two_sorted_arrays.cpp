#include "median_of_two_sorted_arrays.h"
#include "catch.hpp"
#include <vector>

double Solution::findMedianSortedArrays(std::vector<int>& nums1, std::vector<int>& nums2) {
    int size1 = nums1.size();
    int size2 = nums2.size();
    int half_size = (size1 + size2) / 2;
    int i = 0;
    int j = 0;
    int prev = 0;
    int curr = 0;
    while (i + j <= half_size) {
        prev = curr;
        if (i >= size1) {
            curr = nums2[j];
            j++;
            continue;
        }
        if (j >= size2) {
            curr = nums1[i];
            i++;
            continue;
        }
        if (nums1[i] < nums2[j]) {
            curr = nums1[i];
            i++;
        } else {
            curr = nums2[j];
            j++;
        }
    }
    return (size1 + size2) % 2 == 0 
                ? (double)(curr + prev) / 2.0
                : curr;
}

TEST_CASE("Median of two sorted arrays 1") {
    auto solution = new Solution();
    std::vector nums1 = { 1, 3 };
    std::vector nums2 = { 2 };
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 2);
}

TEST_CASE("Median of two sorted arrays 2") {
    auto solution = new Solution();
    std::vector nums1 = { 1, 2 };
    std::vector nums2 = { 3, 4 };
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 2.5);
}

TEST_CASE("Median of two sorted arrays: 2 items") {
    auto solution = new Solution();
    std::vector nums1 = {1};
    std::vector nums2 = {1};
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 1);
}

TEST_CASE("Median of two sorted arrays: nums1 long even") {
    auto solution = new Solution();
    std::vector nums1 = {2,3,4,5,6,7,8};
    std::vector nums2 = {1};
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 4.5);
}

TEST_CASE("Median of two sorted arrays: nums1 long odd") {
    auto solution = new Solution();
    std::vector nums1 = {2,3,4,5,6,7,8,9};
    std::vector nums2 = {1};
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 5);
}

TEST_CASE("Median of two sorted arrays: nums2 long even") {
    auto solution = new Solution();
    std::vector nums1 = {1};
    std::vector nums2 = {2,3,4,5,6,7,8};
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 4.5);
}

TEST_CASE("Median of two sorted arrays: nums2 long odd") {
    auto solution = new Solution();
    std::vector nums1 = {1};
    std::vector nums2 = {2,3,4,5,6,7,8,9};
    double result = solution->findMedianSortedArrays(nums1, nums2);
    REQUIRE(result == 5);
}
