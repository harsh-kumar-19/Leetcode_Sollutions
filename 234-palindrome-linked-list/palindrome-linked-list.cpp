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
    bool isPalindrome(ListNode* head) {
        ListNode* rHead = nullptr;
        ListNode* temp = head;
        while(temp!= nullptr){
            ListNode* newNode = new ListNode(temp -> val);
            newNode -> next = rHead;
            rHead = newNode;
            temp = temp -> next;
        }
        while(head != nullptr && rHead != nullptr){
            if(head -> val != rHead -> val){
                return false;
            }
            head = head -> next;
            rHead = rHead -> next;
        }
        return true;
    }
}; 