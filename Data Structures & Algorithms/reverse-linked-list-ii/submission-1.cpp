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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode* l = head;
        ListNode* prev = NULL;
        ListNode* r = head;
        while(left > 1){
            prev = l;
            l = l->next;
            left--;
        }
        while(right > 1){
            r = r->next;
            right--;
        }
        ListNode* cur = l;
        ListNode* next = NULL;
        ListNode* prevcopy = prev;
        ListNode* afterRight = r->next;
        while(cur != afterRight){
            next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }
        l->next = cur;

        if (prevcopy != nullptr) {
            prevcopy->next = prev;
        } else {
            head = prev;
        }
        return head;
    }
};