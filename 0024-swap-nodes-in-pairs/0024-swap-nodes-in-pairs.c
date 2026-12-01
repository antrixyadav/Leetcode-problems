/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* swapPairs(struct ListNode* head) {
    struct ListNode* temp = head;
    struct ListNode* prev = NULL;
    while(temp != NULL && temp->next != NULL)
    {
        struct ListNode* temp2 = temp->next;
        temp->next = temp2->next;
        temp2->next = temp;
        if(prev == NULL)
            head = temp2;
        else
            prev->next = temp2;
        prev = temp;
        temp = temp->next;
    }
    return head;
}