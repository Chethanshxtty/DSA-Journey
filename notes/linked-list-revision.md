# Linked-list revision guide

A study reference prepared from guided C++ practice. These notes explain the existing solutions; they are not additional solved problems.

## Problems to revisit

| Problem | Approach | Time | Extra space |
| --- | --- | --- | --- |
| [21. Merge Two Sorted Lists](../0021-merge-two-sorted-lists/) | Dummy node and a tail pointer; attach the remainder | O(m+n) | O(1) |
| [83. Remove Duplicates from Sorted List](../0083-remove-duplicates-from-sorted-list/) | Compare each node with its next node | O(n) | O(1) |
| [141. Linked List Cycle](../0141-linked-list-cycle/) | Slow pointer moves one step; fast moves two | O(n) | O(1) |
| [203. Remove Linked List Elements](../0203-remove-linked-list-elements/) | Remove matching heads, then inspect each next node | O(n) | O(1) |
| [206. Reverse Linked List](../0206-reverse-linked-list/) | Save next, reverse the link, move both pointers | O(n) | O(1) |
| [876. Middle of the Linked List](../0876-middle-of-the-linked-list/) | Count nodes, reset to head, move count/2 steps | O(n) | O(1) |

## Pointer mistakes to avoid

- Before changing a link, save the node or pointer that is still needed.
- To remove a node, save it, bypass it, then delete that exact node. Do not delete the new next node by mistake.
- After removing a duplicate or matching next node, stay at the current node until the next node no longer matches.
- Check whether a pointer is null before dereferencing it.
- When scanning a linked list twice, reset the traversal pointer to the head before the second pass.
- Return a node pointer when the return type is `ListNode*`, not its integer value.

## Dry-run practice

Try these without looking at the solutions first:

1. Reverse `1 -> 2 -> 3`. Which pointer preserves the next node?
2. Remove duplicates from `1 -> 1 -> 1 -> 2`. Why should the current pointer stay in place after a deletion?
3. Remove all 7s from `7 -> 7 -> 2 -> 7 -> 7 -> 3`. What becomes the new head?
4. Find the middle of `1 -> 2 -> 3 -> 4`. Why is the answer the second middle node?
5. For cycle detection, what happens if the fast pointer reaches null? What if the pointers meet?
6. Merge `1 -> 3 -> 5` and `2 -> 4`. What should happen when one list becomes empty?

For each problem, explain the approach in your own words, then write the code and check the time and space complexity.
