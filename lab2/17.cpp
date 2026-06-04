#include <iostream>

using namespace std;

struct Node{
    int val;
    Node* next;
    Node() : val(0), next(NULL) {}
    Node(int x) : val(x), next(NULL) {} };


Node* insert(Node* head, Node* node, int p){
    if(p == 0){
        node->next = head;
        return node; }

    Node* current = head;
    for(int i = 0; i < p - 1 && current != NULL; i++){
        current = current->next; }

    if(current != NULL){
        node->next = current->next;
        current->next = node;}

    return head; }


Node* remove(Node* head, int p){
    Node* current = head;

    if(p == 0){
        head = current->next;
        delete current;
        return head; }

    for(int i = 0; i < p - 1 && current != NULL; i++){
        current = current->next;}

    if(current != NULL && current->next != NULL){
        Node* toDelete = current->next;
        current->next = toDelete->next;
        delete toDelete; }

    return head; }

Node* replace(Node* head, int p1, int p2){
    if(p1 == p2) return head;

    Node* prev1 = NULL, *node1 = head;
    for(int i = 0; i < p1 && node1 != NULL; i++){
        prev1 = node1;
        node1 = node1->next; }

    if(!node1) return head;

    if(prev1){
        prev1->next = node1->next;
    } else{
        head = node1->next; }

    Node* temp = head;
    if(p2 == 0){
        node1->next = head;
        return node1; }

    for(int i = 0; i < p2 - 1 && temp != NULL; i++){
        temp = temp->next; }

    if(temp != NULL){
        node1->next = temp->next;
        temp->next = node1;}

    return head; }


Node* reverse(Node* head){
    Node* prev = NULL;
    Node* current = head;

    while(current != NULL){
        Node* nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode; }

    return prev; }


void print(Node* head){
    if(head == NULL){
        cout << "-1" << endl;
        return; }

    Node* temp = head;
    while(temp != NULL){
        cout << temp->val << " ";
        temp = temp->next; }

    cout << endl; }


Node* cyclic_left(Node* head, int x){
    if (!head || x == 0) return head;

    Node* temp = head;
    int len = 1;

    while(temp->next != NULL){
        temp = temp->next;
        len++; }

    x = x % len;
    if(x == 0) return head;

    temp->next = head;

    for(int i = 0; i < x; i++){
        temp = temp->next; }

    head = temp->next;
    temp->next = NULL;

    return head; }


Node* cyclic_right(Node* head, int x){
    if (!head || x == 0) return head;

    Node* temp = head;
    int len = 1;

    while(temp->next != NULL){
        temp = temp->next;
        len++; }

    x = x % len;
    if (x == 0) return head;

    temp->next = head;

    for(int i = 0; i < len - x; i++){
        temp = temp->next; }

    head = temp->next;
    temp->next = NULL;

    return head;
}

int main(){

    Node* head = NULL;
    while(true){
        int command; cin >> command;
        if(command == 0){
            break;
        } else if(command == 1){
            int x, p; cin >> x >> p;
            head = insert(head, new Node(x), p);
        } else if(command == 2){
            int p; cin >> p;
            head = remove(head, p);
        } else if(command == 3){
            print(head);
        } else if(command == 4){
            int p1, p2; cin >> p1 >> p2;
            head = replace(head, p1, p2);
        } else if(command == 5){
            head = reverse(head);
        } else if(command == 6){
            int x; cin >> x;
            head = cyclic_left(head, x);
        } else if(command == 7){
            int x; cin >> x;
            head = cyclic_right(head, x); } }

    return 0;
}