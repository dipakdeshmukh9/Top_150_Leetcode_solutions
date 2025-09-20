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
    ListNode* partition(ListNode* head, int x) {
     vector<int> lessval , moreval;
     ListNode* temp = head;
     while(temp){
        if(temp->val < x){
            lessval.push_back(temp->val);
            temp = temp->next;
        }else{
            moreval.push_back(temp->val);
            temp = temp->next;
        }
     }   
     temp = head;
     for(int i=0;i<lessval.size();i++){
        temp->val = lessval[i];
        temp = temp->next;
     }
     for(int i=0;i<moreval.size();i++){
        temp->val = moreval[i];
        temp = temp->next;
     }
     return head;
    }
};