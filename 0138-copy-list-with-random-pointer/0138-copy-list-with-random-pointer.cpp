/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
private:
    void insertAtTail(Node* &head, Node* &tail, int data) {
        Node* temp = new Node(data);

        if (head == NULL) {
            head = temp;
            tail = temp;
            return;
        }
        else {
            tail->next = temp;
            tail = temp;
        }
    }

public:
    Node* copyRandomList(Node* head) {

        if (head == NULL) {
            return NULL;
        }

        // Step 1: Clone the list
        Node* cloneHead = NULL;
        Node* cloneTail = NULL;
        Node* temp = head;

        while (temp != NULL) {
            insertAtTail(cloneHead, cloneTail, temp->val);
            temp = temp->next;
        }

        // Step 2: Insert clone nodes between original nodes
        Node* originalNode = head;
        Node* cloneNode = cloneHead;

        while (originalNode != NULL && cloneNode != NULL) {

            Node* next = originalNode->next;
            originalNode->next = cloneNode;
            originalNode = next;

            next = cloneNode->next;
            cloneNode->next = originalNode;
            cloneNode = next;
        }

        // Step 3: Copy random pointers
        temp = head;

        while (temp != NULL) {
            if (temp->next != NULL) {
                temp->next->random =
                    temp->random ? temp->random->next : NULL;
            }

            temp = temp->next->next;
        }

        // Step 4: Separate original and cloned lists
        originalNode = head;
        cloneNode = cloneHead;

        while (originalNode != NULL && cloneNode != NULL) {

            originalNode->next = cloneNode->next;
            originalNode = originalNode->next;

            if (originalNode != NULL) {
                cloneNode->next = originalNode->next;
            }

            cloneNode = cloneNode->next;
        }

        // Step 5: Return cloned list
        return cloneHead;
    }
};