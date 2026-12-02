/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeNthFromEnd(struct ListNode* head, int n) {
    struct ListNode *temp,*p;
temp=head;
int total=0;
    while(temp!=NULL){
        temp=temp->next;
        total++;
    }
    int pos=total-n+1;
    temp=head;
    if (pos == 1) {
    p = head;
    head = head->next;
    free(p);
    return head;
}
    for(int i=1;i<pos-1;i++){
        temp=temp->next;
    }
    p=temp->next;
    temp->next=p->next;
    free(p);
    return head;
}