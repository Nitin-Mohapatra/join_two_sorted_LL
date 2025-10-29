## LeetCode 21: Merge Two Sorted Lists

### Problem Statement
You are given the heads of two sorted singly linked lists `list1` and `list2`. Merge the two lists into one sorted list and return the head of the merged list. The merged list should be made by splicing together the nodes of the first two lists.

### Approach (Recursive)
- Compare the current heads of the two lists.
- Attach the smaller node to the result and recursively merge the remaining nodes.
- Base case: if either list is empty, return the other list.

This repository’s `code.c` implements a clean recursive solution via `mergeTwoLists(h1, h2)` that directly reuses existing nodes without creating new ones.

### Time and Space Complexity
- **Time Complexity**: O(n + m), where n and m are the lengths of the two lists.
- **Space Complexity**: O(n + m) due to recursion stack depth in the worst case.

### Code Reference
The core function is implemented in `code.c`:

```c
struct ListNode* mergeTwoLists(struct ListNode* h1, struct ListNode* h2) {
    if (!h1 || !h2) return h1 == NULL ? h2 : h1;
    if (h1->val <= h2->val) {
        h1->next = mergeTwoLists(h1->next, h2);
        return h1;
    } else {
        h2->next = mergeTwoLists(h1, h2->next);
        return h2;
    }
}
```

### Tags
#leetcode #leetcode21 #mergeTwoSortedLists #linkedlist #recursion #c #datastructures #codinginterview #dsa


