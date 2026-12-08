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
    ListNode* reverseList(ListNode* head) {
        ListNode* newlistptr=NULL;
        ListNode* temp=NULL;
        ListNode* head_copy=head;
        
        while (head){
            temp=head->next;
            head->next=newlistptr;
            newlistptr=head;
            head=temp;
        }

        return newlistptr;
    }
};
