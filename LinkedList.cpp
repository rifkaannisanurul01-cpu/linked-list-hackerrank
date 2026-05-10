#include <iostream>

using namespace std;

class singlyLinkedListNode {
    public:
    int data;
    singlyLinkedListNode *next;

    singlyLinkedListNode(int node_data)
{
    this->data = node_data;
    this->next = nullptr;
   }
};
void printLinkedList
(singlyLinkedListNode* head) {
    singlyLinkedListNode* current = head;

    while (current != nullptr) {
        cout << current->data << endl;
        current = current->next;
    }
}
int main () {
    singlyLinkedListNode* node1 = new
singlyLinkedListNode(16);
    singlyLinkedListNode* node2 = new
singlyLinkedListNode(13);
    singlyLinkedListNode* node3 = new
singlyLinkedListNode(7);

node1->next = node2;
node2->next = node3;
printLinkedList(node1);

return 0;
}
