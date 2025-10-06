Question 1
**Question b**

**Running Time**
Each elimination requires M steps.
There are N eliminations total.
Running time = O(N × M).

**Question c**
Special Case M = 1

When M = 1, we only take one step before elimination, so running time is O(N).

However, deletion overhead matters for large N (> 100,000).
Each delete call requires system memory management.
For very large N, memory fragmentation and repeated delete calls slow down execution significantly, even though the algorithmic complexity is still O(N).

Question 2
**answer for c**
Explanation of Access Probabilities

Suppose each element has a probability pi of being accessed.

Every time an element is accessed, we move it to the front.

Therefore, elements with higher access probabilities are more frequently accessed, meaning they are moved to the front more often.

Over time, the expected position of an element is inversely proportional to its access probability.

**Question 3**

**a)**
Distinguishing Threads from Real Children
A nullptr is replaced by a thread to the inorder predecessor or successor.

To distinguish threads from real children, we add boolean flags in each node:

lThread: true if left pointer is a thread, false if it points to a real left child.

rThread: true if right pointer is a thread, false if it points to a real right child.

**c)**
Advantages of Threaded Trees

No nullptr traversal – Threads replace nulls with meaningful links.

Efficient Inorder Traversal – No need for stack or recursion; traversal is O(N).

Memory Optimization – Utilizes the N+1 otherwise wasted nullptrs.

Faster Successor/Predecessor Search – Can directly follow threads.

Question 4
formulae
a. FineN​=10^2^(N−1) rands
b.
