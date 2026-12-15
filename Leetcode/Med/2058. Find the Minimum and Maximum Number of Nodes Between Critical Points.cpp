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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        if(head->next==NULL || head->next->next==NULL) return {-1,-1};
        ListNode*temp=head->next;
        ListNode*prev=head;
        int i=1,x=0,y=0,min=INT_MAX,first=0;
        int last_x=0;
        while(temp->next!=NULL)
        {
            if(temp->val > prev->val && temp->val > temp->next->val  || temp->val < prev->val && temp->val < temp->next->val)
            {
                x=i;
                if(first==0)
                {
                    y=i;
                    first++;
                }
                else
                {
                    if(min > x-last_x) min=x-last_x;
                }
                last_x=i;
            }
            temp=temp->next;
            prev=prev->next;
            i++;
        }
        if(x==y) return {-1,-1};
        int max=x-y;
        return {min,max};
    }
};

int main(){
    
    return 0;
}