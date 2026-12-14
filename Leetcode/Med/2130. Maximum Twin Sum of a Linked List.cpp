#include<bits/stdc++.h>
using namespace std;



struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
  };

class Solution {
public:
    int pairSum(ListNode* head) {
        if(head->next->next==NULL) return (head->val + head->next->val);
        ListNode*temp1=head;
        ListNode*prev=nullptr;
        int count=0;
        ListNode*fast=head->next;
        ListNode*slow=head;
        while(fast->next!=NULL)
        {
            slow=slow->next;
            fast=fast->next->next;
        }
        ListNode*temp=slow;
        while(temp!=NULL)
        {
            ListNode*front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        int sum=0;
        while(temp1!=NULL)
        {
            if(sum < temp1->val+prev->val) sum=temp1->val+prev->val;
            temp1=temp1->next;
            prev=prev->next;
        }
        return sum;
    }
};

int main(){
    
    return 0;
}