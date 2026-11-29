class Solution {
public:
    Node* flatten(Node* head) {
        if (head == nullptr) return head;
        
        Node* node = head;
        
        while (node != nullptr) {
            // If the node has a child
            if (node->child != nullptr) {
             
                Node* nextNode = node->next;
                Node* childNode = node->child;
                node->next = childNode;
                childNode->prev = node;
                node->child = nullptr;
                while (childNode->next != nullptr) {
                    childNode = childNode->next;
                }
                childNode->next = nextNode;
                if (nextNode != nullptr) {
                    nextNode->prev = childNode;
                }
            }
            node = node->next;
        }
        
        
        
        
        
        return head;
    }
};
