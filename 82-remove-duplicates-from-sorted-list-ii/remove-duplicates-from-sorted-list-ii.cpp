/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        while (head!=NULL&&head->next!=NULL &&
               head->val==head->next->val) {
            int x=head->val;
            while(head!=NULL&& head->val==x) {
                head=head->next;
            }
        }
        ListNode* curr=head;
        while (curr!=NULL&&curr->next!=NULL) {
            if (curr->next->next!=NULL &&
                curr->next->val==curr->next->next->val) {
                int x=curr->next->val;
           while (curr->next!=NULL&&curr->next->val==x) {
                    curr->next=curr->next->next;
                }
            }
            else {
                curr = curr->next;
            }
        }
        return head;
    }
};