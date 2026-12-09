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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* res=new ListNode(0);
        ListNode* result=res;

        ListNode* head1=list1;
        ListNode* head2=list2;

        while (head1 && head2){
            if (head1->val <= head2->val){
                ListNode* temp=head1->next;
                res->next=head1;
                res=head1;
                head1->next=NULL;
                head1=temp;
            }

            else{
                ListNode* temp=head2->next;
                res->next=head2;
                res=head2;
                head2->next=NULL;
                head2=temp;
            }
        }


        while (head1){
                ListNode* temp=head1->next;
                res->next=head1;
                res=head1;
                head1->next=NULL;
                head1=temp;
        }


        while (head2){
                ListNode* temp=head2->next;
                res->next=head2;
                res=head2;
                head2->next=NULL;
                head2=temp;
        }

        return result->next;


    }
};
