/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* rotateRight(struct ListNode* head, int k) 
{
    if(head == NULL || head->next == NULL)
        return head;
    struct ListNode* prev = head;
    struct ListNode* temp = head->next;
    int i = 1;
    while(prev->next != NULL)
    {
        prev=prev->next;
        i++;
    }
    k=k%i;
    i=0;
    while(i != k)
    {
        prev = head;
        temp = head;
        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }
        prev->next = NULL;
        temp->next = head;
        head = temp;
        i++;
    }
    return head;
}