class Node {
public:
    int val, key;
    Node* next;
    Node* prev;

    Node(int val, int key) {
        this->key = key;
        this->val = val;
        next = nullptr;
        prev = nullptr;
    }
};

class LRUCache {
    map<int, Node*> mp;
    int capacity;
    Node* head;
    Node* tail;

public:
    LRUCache(int capacity) {
        this->capacity = capacity;

        head = new Node(-1, -1);
        tail = new Node(-1, -1);

        head->next = tail;
        tail->prev = head;
    }

    void removeNode(Node* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }

    void insertAfterHead(Node* node) {
        Node* temp = head->next;

        head->next = node;
        node->prev = head;

        node->next = temp;
        temp->prev = node;
    }

    int get(int key) {
        if (mp.find(key) == mp.end())
            return -1;

        Node* node = mp[key];

        removeNode(node);
        insertAfterHead(node);

        return node->val;
    }

    void put(int key, int value) {

        if (mp.find(key) != mp.end()) {
            Node* node = mp[key];

            node->val = value;

            removeNode(node);
            insertAfterHead(node);

        } else {

            if (mp.size() == capacity) {
                Node* node = tail->prev;

                mp.erase(node->key);
                removeNode(node);

                delete node;
            }

            Node* node = new Node(value, key);

            mp[key] = node;

            insertAfterHead(node);
        }
    }
};