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
        ListNode* prev=head;
        int total=0;
        while(prev!=nullptr){
            total++;
            prev=prev->next;
        }
        int count=total-n;
        prev=head;
        ListNode* second=head->next;
        int i=1;
        if(count==0){
            return head->next;
        }
        while(i!=count){
            prev=prev->next;
            i++;
        }
        prev->next=prev->next->next;
        return head;

    }
};
