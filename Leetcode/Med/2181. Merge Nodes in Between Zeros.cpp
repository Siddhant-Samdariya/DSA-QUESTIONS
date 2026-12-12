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
    ListNode* mergeNodes(ListNode* head) {
        vector<int> arr;
        ListNode*temp=head;
        int sum=0;
        int x=0;
        while(temp!=NULL)
        {
            if(temp->val==0 && x==0) x++;
            else if(temp->val==0 && x==1)
            {
                arr.push_back(sum);
                x=1;
                sum=0;
            }
            else if(temp->val!=0)
            {
                sum+=temp->val;
            }
            temp=temp->next;
        }
        ListNode* temp1=head;
        for(int i=0;i<arr.size();i++)
        {
            temp1->val=arr[i];
            if(i == arr.size() - 1) 
            {
                temp1->next = nullptr;
                break;
            }
            temp1=temp1->next;
        }
        return head;
    }
};

int main(){
    
    return 0;
}