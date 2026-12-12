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
    void reorderList(ListNode* head) {
        ListNode* head_copy=head;
        // find middle
        ListNode* slow=head;
        ListNode* fast=head;

        while (fast && fast->next){
            slow=slow->next;
            fast=fast->next->next;
        }

        ListNode* prev=NULL;
        ListNode* curr=slow->next;
        slow->next=NULL;
        ListNode* temp=NULL;

        while (curr){
            temp=curr->next;
            curr->next=prev;
            prev=curr;
            curr=temp;
        }
        curr=prev;
        ListNode* tempe=NULL;

        while (head_copy && curr){
            temp=head_copy->next;
            head_copy->next=curr;
            tempe=curr->next;
            curr->next=temp;
            curr=tempe;
            head_copy=temp;
        }

    }

    
};
