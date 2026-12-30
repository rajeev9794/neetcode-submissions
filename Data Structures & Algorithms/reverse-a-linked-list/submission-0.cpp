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
        ListNode* node = NULL;
        while(head!=NULL){
            ListNode* currNode = new ListNode(head->val);
            head = head->next;
            currNode->next = node;
            node = currNode;
        }
        return node;
    }
};
