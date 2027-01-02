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
    ListNode* middleNode(ListNode* head) {
        if(head==nullptr){
            return nullptr;
        }
        int count=0;
        ListNode *temp=head;
        while(temp!=nullptr){
            count++;
            temp=temp->next;
        }
        int mid=count/2;
        temp=head;

        while(mid > 0){
          temp=temp->next;
          mid--;
        }
        return temp;
    }
};