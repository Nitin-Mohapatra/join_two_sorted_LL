#include <stdio.h>
#include <stdlib.h>

// Definition for singly-linked list.
struct ListNode {
    int val;
    struct ListNode *next;
};

// Recursive merge function
struct ListNode* mergeTwoLists(struct ListNode* h1, struct ListNode* h2) {

    // Base case: if one list is empty, return the other
    if (!h1 || !h2) {
        return h1 == NULL ? h2 : h1;
    }

    // Case 1: h1’s value is smaller or equal → attach h1, move h1 ahead
    if (h1->val <= h2->val) {
        h1->next = mergeTwoLists(h1->next, h2);
        return h1;
    } 
    // Case 2: h2’s value is smaller → attach h2, move h2 ahead
    else {
        h2->next = mergeTwoLists(h1, h2->next);
        return h2;
    }
}
