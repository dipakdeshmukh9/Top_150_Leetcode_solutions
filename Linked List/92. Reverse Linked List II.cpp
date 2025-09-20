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
      ListNode dummy(0);
      dummy.next = head;
      ListNode* prev = &dummy;
      for(int i=0;i<left-1;i++){
        prev= prev->next;
      }
      ListNode* curr = prev->next;
      ListNode* nextNode = nullptr;
      for(int i=0;i<right-left+1;i++){
        ListNode* temp = curr->next;
        curr->next = nextNode;
        nextNode = curr;
        curr= temp;
      }
      prev->next->next = curr;
      prev->next = nextNode;
      return dummy.next;
    }
};