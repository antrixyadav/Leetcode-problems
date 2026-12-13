bool isPalindrome(struct ListNode* head) {
    int stack[100000];
    int top = -1;
    struct ListNode* temp = head;
    while(temp != NULL)
    {
        stack[++top] = temp->val;
        temp = temp->next;
    }
    temp = head;
    while(temp != NULL)
    {
        if(temp->val != stack[top--])
            return false;

        temp = temp->next;
    }
    return true;
}