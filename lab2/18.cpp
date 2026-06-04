#include <bits/stdc++.h>
  
using namespace std;

struct Node {
    Node *prev;
    Node *next;
    string val;
    Node(string _val) {
        prev = NULL;
        next = NULL;
        val = _val;
    }  
};

Node *head = NULL;
Node *tail = NULL;
int cnt = 0;

void add_back(string s) {
    Node* newNode = new Node(s);
    if (tail == NULL) {
        head = tail = newNode;
    } else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    cnt++;
}

void add_front(string s) {
    Node* newNode = new Node(s);
    if (head == NULL) {
        head = tail = newNode;
    } else {
        head->prev = newNode;
        newNode->next = head;
        head = newNode;
    }
    cnt++;
}

bool empty() {
    return cnt == 0;
}

void erase_front() {
    if (head != NULL) {
        Node* temp = head;
        head = head->next;
        if (head != NULL) {
            head->prev = NULL;
        } else {
            tail = NULL;
        }
        delete temp;
        cnt--;
    }
}

void erase_back() {
    if (tail != NULL) {
        Node* temp = tail;
        tail = tail->prev;
        if (tail != NULL) {
            tail->next = NULL;
        } else {
            head = NULL;
        }
        delete temp;
        cnt--;
    }
}

string front() {
    if (head != NULL) {
        return head->val;
    }
    return "error";
}

string back() {
    if (tail != NULL) {
        return tail->val;
    }
    return "error";
}

void clear() {
    while (head != NULL) {
        erase_front();
    }
    cout << "ok" << endl;
}

int main() {
    string s;
    while (cin >> s) {
        if (s == "add_front") {
            string t;
            cin >> t;
            add_front(t);
            cout << "ok" << endl;
        }
        if (s == "add_back") {
            string t;
            cin >> t;
            add_back(t);
            cout << "ok" << endl;
        }
        if (s == "erase_front") {
            if (empty()) {
                cout << "error" << endl;
            } else {
                cout << front() << endl;
                erase_front();
            }
        }
        if (s == "erase_back") {
            if (empty()) {
                cout << "error" << endl;
            } else {
                cout << back() << endl;
                erase_back();
            }
        }
        if (s == "front") {
            if (empty()) {
                cout << "error" << endl;
            } else {
                cout << front() << endl;
            }
        }
        if (s == "back") {
            if (empty()) {
                cout << "error" << endl;
            } else {
                cout << back() << endl;
            }
        }
        if (s == "clear") {
            clear();
        }
        if (s == "exit") {
            cout << "goodbye" << endl;
            break;
        }
    }
    return 0;
}
