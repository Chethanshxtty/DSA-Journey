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
    ListNode* removeElements(ListNode* head, int val) {
        while(head != nullptr && head->val == val){
            ListNode* drop = head;
            head = head->next;
            delete drop;
        }

        ListNode* cur = head;
        while(cur != nullptr && cur->next != nullptr ){
            if(cur->next->val == val){
                ListNode* drop = cur->next;
                cur->next = drop->next;
                delete drop;
            }else{
                cur = cur->next;
            }
        }
        return head;
    }
};