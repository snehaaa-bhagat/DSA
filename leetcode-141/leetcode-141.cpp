class Solution {

public:
    bool hasCycle(ListNode *head) {
        int data;
        ListNode* next;

        ListNode* slow=head;
        ListNode* fast=head;
        while(fast!=nullptr && fast->next!=nullptr){
            slow=slow->next;
            fast=fast->next->next;

            if(slow==fast){
                return true;
            }
        }
        return false;   
    }
};