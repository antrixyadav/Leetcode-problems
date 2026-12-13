struct ListNode* oddEvenList(struct ListNode* head) {
    if(head == NULL || head->next == NULL)
        return head;

    struct ListNode* temp = head;
    struct ListNode* even = head->next;
    struct ListNode* evenHead = even;
    while(even != NULL && even->next != NULL)
    {
        temp->next = even->next;
        temp = temp->next;

        even->next = temp->next;
        even = even->next;
    }
    temp->next = evenHead;
    return head;
}