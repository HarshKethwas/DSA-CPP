class MyLinkedList {
private:
    struct Node {
        int val;
        Node* next;
        Node(int x) : val(x), next(nullptr) {}
    };

    Node* head;

public:
    MyLinkedList()  {
        head=nullptr;
    }

    int get(int index) {
        if (index < 0 || head == nullptr)
            return -1;

        Node* temp = head;
        for (int i = 0; i < index; ++i) {
            if (temp->next == nullptr)
                return -1;
            temp = temp->next;
        }
        return temp->val;
    }

    void addAtHead(int val) {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    void addAtTail(int val) {
        Node* newNode = new Node(val);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr)
            temp = temp->next;
        temp->next = newNode;
    }

    void addAtIndex(int index, int val) {
        if (index <= 0)
            addAtHead(val);
        else {
            Node* newNode = new Node(val);
            Node* temp = head;
            for (int i = 0; i < index - 1; ++i) {
                if (temp == nullptr)
                    return; // index out of bounds
                temp = temp->next;
            }
            if (temp == nullptr)
                return; // index out of bounds
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }

    void deleteAtIndex(int index) {
        if (index < 0 || head == nullptr)
            return;

        if (index == 0) {
            Node* temp = head;
            head = head->next;
            delete temp;
            return;
        }

        Node* prev = nullptr;
        Node* current = head;
        for (int i = 0; i < index; ++i) {
            if (current == nullptr)
                return; // index out of bounds
            prev = current;
            current = current->next;
        }
        if (current == nullptr)
            return; // index out of bounds

        prev->next = current->next;
        delete current;
    }
};
