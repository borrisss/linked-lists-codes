void multiplyByTen(struct Node* head) {
    while (head != NULL) {
        head->data *= 10;
        head = head->next;
    }
}
