/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* deleteMiddle(struct ListNode* head) {
    if(head == NULL || head->next == NULL)
        return NULL;
    struct ListNode* temp = head;
    int i = 0;
    while(temp->next != NULL)
    {
        i++;
        temp = temp->next;
    }
    i = (i % 2 == 0) ? i / 2 : (i + 1) / 2;
    temp = head;
    int m = i;
    i = 0;
    while(temp->next != NULL)
    {
        if(i == m-1)
        {
            temp->next = temp->next->next;
            break;
        }
        temp = temp->next;
        i++;
    }
    return head;
}