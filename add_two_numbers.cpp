#include "add_two_numbers.h"
#include "catch.hpp"
#include <cstdlib>
#include <iostream>

void printListNode(ListNode* node) {
    auto tmp = node;
    while(tmp != NULL) {
        std::cout << "val: " << tmp->val << ", next = " << tmp->next << "\n";
        tmp = tmp->next;
    }
}

ListNode* Solution::addTwoNumbers(ListNode* l1, ListNode* l2) { 
    ListNode* first_node = new ListNode();
    ListNode* result = first_node;
    auto t1 = l1;
    auto t2 = l2;
    int crr = 0;

    while (true) {
        int val1 = 0;
        int val2 = 0;

        if (t1 != NULL) val1 = t1->val;
        if (t2 != NULL) val2 = t2->val;

        int sum = val1 + val2 + crr;
        result->val = sum % 10;
        crr = (int)(sum > 9);

        if (t1 != NULL) t1 = t1->next;
        if (t2 != NULL) t2 = t2->next;
        if (t1 == NULL && t2 == NULL) break;
        result->next = new ListNode();
        result = result->next;
    }
    if (crr == 1) result->next = new ListNode(1);
    return first_node;
}

TEST_CASE("Add two numbers 1") {
    auto l1  = new ListNode(2, new ListNode(4, new ListNode(3)));
    auto l2  = new ListNode(5, new ListNode(6, new ListNode(4)));
    auto expected  = new ListNode(7, new ListNode(0, new ListNode(8))); 

    auto solution = Solution();
    auto result = solution.addTwoNumbers(l1, l2);

    while (result != NULL && expected != NULL) {
        REQUIRE(result->val == expected->val);
        result = result->next;
        expected = expected->next; 
    }
    REQUIRE(expected == NULL);
    REQUIRE(result == NULL);
}

TEST_CASE("Add two numbers 2") {
    auto l1  = new ListNode(0);
    auto l2  = new ListNode(0);
    auto expected  = new ListNode(0); 

    auto solution = Solution();
    auto result = solution.addTwoNumbers(l1, l2);

    while (result != NULL && expected != NULL) {
        REQUIRE(result->val == expected->val);
        result = result->next;
        expected = expected->next; 
    }
    REQUIRE(expected == NULL);
    REQUIRE(result == NULL);
}

TEST_CASE("Add two numbers 3") {
    auto l1  = new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9)))))));
    auto l2  = new ListNode(9, new ListNode(9, new ListNode(9, new ListNode(9))));
    auto expected  = new ListNode(8, new ListNode(9, new ListNode(9,new ListNode(9,new ListNode(0,new ListNode(0,new ListNode(0,new ListNode(1)))))))); 

    auto solution = Solution();
    auto result = solution.addTwoNumbers(l1, l2);

    while (result != NULL && expected != NULL) {
        REQUIRE(result->val == expected->val);
        result = result->next;
        expected = expected->next; 
    }
    REQUIRE(expected == NULL);
    REQUIRE(result == NULL);
}
