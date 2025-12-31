// You are given the head of a singly linked list of positive integers. You have to check if the given linked list is palindrome or not.
class Solution {
  public:
    Node* reverseList(Node* head){
        Node* prev = NULL;
        Node* curr = head;
        Node* next = NULL;
        while (curr!=NULL) {
            next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
    bool isPalindrome(Node *head) {
     if (!head || !head->next) return true;
     Node* slow = head;
     Node* fast = head;
     while (fast->next && fast->next->next) {
         slow = slow->next;
         fast = fast->next->next;
     }
     Node* secondHalf = reverseList(slow->next);
     Node* firstHalf = head;
     Node* temp = secondHalf;
     bool palindrome = true;
     while (temp != NULL){
         if (firstHalf->data != temp->data) {
             palindrome = false;  break;
         }
         firstHalf = firstHalf->next;
         temp = temp->next;
     }
        slow->next =  reverseList(secondHalf);
        return palindrome;
    }
};
