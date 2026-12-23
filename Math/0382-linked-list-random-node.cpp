class Solution {
    ListNode* head;
public:
    Solution(ListNode* head):head(head) {}
    int getRandom() {
        int chosen=0,count=0;
        for(ListNode* p=head;p;p=p->next) {++count;if(rand()%count==0)chosen=p->val;}
        return chosen;
    }
};