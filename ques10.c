struct Node* reverseIterative(struct Node* head) {
    struct Node *prev = NULL, *next = NULL;
    while (head != NULL) {
        next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }
    return prev;
}

struct Node* reverseRecursive(struct Node* head) {
    if (head == NULL || head->next == NULL)
        return head;
    struct Node* rest = reverseRecursive(head->next);
    head->next->next = head;
    head->next = NULL;
    return rest;
}
