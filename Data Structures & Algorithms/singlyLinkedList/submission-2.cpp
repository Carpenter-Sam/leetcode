struct Node {
    int val;
    Node *next;
};

class LinkedList {
    Node* head;
    Node* tail;
public:
    LinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    ~LinkedList() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            free(temp);
        }
    }

    int get(int index) {
        Node* current = head;
        if (index < 0) {return -1;}
        while (current != nullptr) {
            if (index == 0) {
                return current->val;
            }
            current = current->next;
            index--;
        }
        return -1;
    }

    void insertHead(int val) {
        Node* new_node = new Node(val, head);
        if (head == nullptr) {
            tail = new_node;
        } else  {
            new_node->next = head;
        }
        head = new_node;
    }
    
    void insertTail(int val) {
        Node* new_node = new Node(val, nullptr);
        if (tail != nullptr) {
            tail->next = new_node;
        } else {
            head = new_node;
        }
        tail = new_node;
    }

    bool remove(int index) {
        if (index < 0) {return -1;}

        Node* current = head;
        Node* previous = nullptr;

        while (current != nullptr) {
            if (index == 0) {
                if (head == tail) {
                    head = nullptr;
                    tail = nullptr;
                } else if (current == head) {
                    head = head->next;
                } else if (current == tail) {
                    tail = previous;
                    tail->next = nullptr;
                } else {
                    previous->next = current->next;
                }

                free(current);
                return true;
            }
            previous = current;
            current = current->next;
            index--;
        }

        return false;
    }

    vector<int> getValues() {
        Node* current = head;
        vector<int> llVals;
        while (current != nullptr) {
            llVals.push_back(current->val);
            current = current->next;
        }
        return llVals;
    }
};
