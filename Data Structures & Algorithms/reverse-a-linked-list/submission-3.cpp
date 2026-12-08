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
        ListNode* tmp1 = NULL;
        ListNode* tmp2 = head;
        while(tmp2!=NULL){
            ListNode* tmp3 = tmp2->next;
            tmp2->next = tmp1;
            tmp1 = tmp2;
            tmp2 = tmp3;
        }
        return tmp1;   
    }
};
