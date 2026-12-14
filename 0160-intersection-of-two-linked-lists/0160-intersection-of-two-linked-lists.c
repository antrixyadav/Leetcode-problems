/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode *getIntersectionNode(struct ListNode *headA, struct ListNode *headB) {
    struct ListNode *t1 = headA;
    struct ListNode *t2 = headB;

    while(t1 != t2)
    {
        t1 = (t1 == NULL) ? headB : t1->next;
        t2 = (t2 == NULL) ? headA : t2->next;
    }

    return t1;
}