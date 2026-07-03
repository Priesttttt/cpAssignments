#include<iostream>
#include <vector>
using namespace std;

struct ListNode{
	int val;
	ListNode* next;

	ListNode(int d){
		val = d;
		next = NULL;
	}
};

int main() {
      ListNode * head = NULL;
	  ListNode * tail = NULL;

	  while(true){
		  int a;
		  cin >> a;
		  if(a == -1) break;
		  
		  ListNode * temp = new ListNode(a);
     

		  if(head == NULL){
			  head = tail = temp;
		  }
		  else{
			  tail->next = temp;
			  tail = temp;
		  }
	  }

	  //now calc the kth elem form last using slow and fast pointers
	  int k;
	  cin >> k;

	  ListNode * fast = head;
	  ListNode * slow = head;

	  for(int i = 0 ; i < k ; i++){
		  fast = fast ->next;
	  }
	  while(fast != NULL){
		      fast = fast->next;
              slow = slow->next;
           }

         cout << slow->val;
	  

	 return 0;    
}