class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1,ListNode* l2) {
        stack<int> a,b;
        while(l1){a.push(l1->val);l1=l1->next;}
        while(l2){b.push(l2->val);l2=l2->next;}
        int carry=0;
        ListNode* head=nullptr;
        while(!a.empty()||!b.empty()||carry) {
            int sum=carry;
            if(!a.empty()){sum+=a.top();a.pop();}
            if(!b.empty()){sum+=b.top();b.pop();}
            ListNode* node=new ListNode(sum%10);
            node->next=head;head=node;carry=sum/10;
        }
        return head;
    }
};