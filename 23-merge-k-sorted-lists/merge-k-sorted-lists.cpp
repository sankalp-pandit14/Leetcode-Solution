class Solution {
public:
    ListNode* mergeSorted(ListNode* l1,ListNode* l2){
      if(!l1) return l2;
      if(!l2) return l1;
      if(l1->val<l2->val){
        l1->next= mergeSorted(l1->next,l2);
        return l1;
      }
      else{
        l2->next=mergeSorted(l1,l2->next);
        return l2;
      }
      return NULL;  
    }
    ListNode* Partition(int low,int high,vector<ListNode*>& lists){
        if(low==high) return lists[high];
        if(low>high)return NULL;
        int mid= low+(high-low)/2;
        ListNode* l1= Partition(low,mid,lists);
        ListNode* l2= Partition(mid+1,high,lists);
        return  mergeSorted(l1,l2);
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        int k= lists.size();
        if(k==0) return NULL;
        return Partition(0,k-1,lists);
    }
};