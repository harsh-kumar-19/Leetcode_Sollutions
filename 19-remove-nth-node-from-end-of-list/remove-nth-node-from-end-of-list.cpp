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
        ListNode* curr = head;
        int cntNode = 0;
        while(curr != nullptr){
            curr = curr -> next;
            cntNode++;
        }
        if(cntNode ==  n){
            head = head -> next;
            return head;
        }
        int pos = cntNode - n;
        curr = head;
        while(pos > 1){
            curr = curr -> next;
            pos--;
        }
        curr -> next = curr -> next -> next;
        return head;


    }
};