#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
 int val;
 Node *next;
 Node(int val)
 {
 this->val = val;
 this->next = NULL;
 }
};
int main()
{
 int n;
 cin >> n;
 Node *head = NULL;

 Node *tail = NULL;
 for (int i = 0; i < n; i++)
 {
 int x;
 cin >> x;
 Node *newnode = new Node(x);
 if (head == NULL)
 {
 head = tail = newnode;
 }
 else
 {
 tail->next = newnode;
 tail = newnode;
 }
 }
 Node *slow = head;
 Node *fast = head;
 while (fast->next != NULL && fast->next->next != NULL)
 {
 slow = slow->next;

 fast = fast->next->next;
 }
 cout << "OUTPUT = "<< slow->val << endl;
 return 0;
}
