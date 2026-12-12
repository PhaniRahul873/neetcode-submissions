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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* remove=head;
        int count=0;

        while (remove){
            remove=remove->next;
            count++;
            if (count==n) break;
        }

        ListNode* prev=NULL;
        ListNode* curr=head;

        while (remove){
            prev=curr;
            curr=curr->next;
            remove=remove->next;
        }

        if (prev){
            prev->next=curr->next;
            return head;
        } 

        else{
            return head->next;
        }

    }
};
