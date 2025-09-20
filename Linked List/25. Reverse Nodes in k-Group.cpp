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
    ListNode* reverseLinkedList(ListNode* head){
        ListNode* temp = head;
        ListNode* prev = nullptr;
        while(temp!=nullptr){
            ListNode* front = temp->next;
            temp->next = prev;
            prev = temp;
            temp = front;
        }
        return prev;

    }
    ListNode* getKthNode(ListNode* temp , int k){
        k-=1;
        while(k>0 && temp!=nullptr){
            k--;
            temp = temp->next;
        }
        return temp;
    }
    ListNode* reverseKGroup(ListNode* head, int k) {
       if(head==nullptr || head->next==nullptr || k==0)return head;
       ListNode* temp = head;
       ListNode* prevLast = nullptr;
       while(temp!=nullptr){
        ListNode* kthNode = getKthNode(temp , k);
        if(kthNode==nullptr){
            if(prevLast){
                prevLast->next = temp;
            }break;
        }
        ListNode* nextNode = kthNode->next;
        kthNode->next = nullptr;
        reverseLinkedList(temp);
        if(temp==head){
            head = kthNode;
        }else{
            prevLast->next = kthNode;
        }
        prevLast = temp;
        temp = nextNode;
       } 
       return head;
    }
};