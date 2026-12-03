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
    ListNode* insertGreatestCommonDivisors(ListNode* head) {

        ListNode* curr=head;

        while(head && head->next){
            ListNode* nodee= new ListNode(__gcd(head->val, head->next->val));
            nodee->next=head->next;
            head->next=nodee;
            head=nodee->next;
        }

        return curr;
    }
};