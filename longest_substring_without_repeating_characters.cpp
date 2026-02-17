#include "longest_substring_without_repeating_characters.h" 
#include <string>
#include "catch.hpp"

// abcabcabc
// abb
// aab
int Solution::lengthOfLongestSubstring(std::string s) {
    if (s.length() == 0) return 0;
    int result = 1;
    int l = 0;
    for (int i = 1; i < (int)s.length(); i++) {
        int count = 1;
        for (int j = i - 1; j >= l; j--) {
            count++;
            if (count > result && s[i] != s[j]) result = count;
            if (s[i] == s[j]) {
                l = j + 1;
                break;
            } 
        }
    }
    return result;
}

TEST_CASE("Longest substring witchout repeating characters: abcabcbb") {
    auto solution = Solution();
    std::string input = "abcabcbb";
    int expected = 3;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: bbbbb") {
    auto solution = Solution();
    std::string input = "bbbbb";
    int expected = 1;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: pwwkew") {
    auto solution = Solution();
    std::string input = "pwwkew";
    int expected = 3;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: empty") {
    auto solution = Solution();
    std::string input = "";
    int expected = 0;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: single space") {
    auto solution = Solution();
    std::string input = " ";
    int expected = 1;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: au") {
    auto solution = Solution();
    std::string input = "au";
    int expected = 2;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: aab") {
    auto solution = Solution();
    std::string input = "aab";
    int expected = 2;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}

TEST_CASE("Longest substring witchout repeating characters: baa") {
    auto solution = Solution();
    std::string input = "baa";
    int expected = 2;
    int result = solution.lengthOfLongestSubstring(input);
    REQUIRE(result == expected);
}
