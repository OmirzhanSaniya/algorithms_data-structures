#include <iostream>

using namespace std;

struct Node{
    
    int data;
    Node* next;

    Node(int new_data) {
        data = new_data;
        next = NULL; } };

Node* insertAtPosition(Node* head, int position, int new_data){
    Node* new_node = new Node(new_data);

    if(position == 0){
        new_node->next = head;
        return new_node; }

    Node* current = head;
    for(int i = 0; i < position - 1 && current != NULL; ++i){
        current = current->next; }

    if(current == NULL){
        cout << "Position out of bounds" << endl;
        return head; }

    new_node->next = current->next;
    current->next = new_node;

    return head; }


void printList(Node* head){
    Node* current = head;
    while(current != NULL){
        cout << current->data << " ";
        current = current->next; }
    cout << endl; }

int main(){

    int n, data, position;
    cin >> n;

    Node* head = NULL;
    Node* tail = NULL;

    for(int i = 0; i < n; ++i){
        int value;
        cin >> value;

        Node* new_node = new Node(value);
        if(head == NULL){
            head = new_node;
            tail = new_node; }
            else{
                tail->next = new_node;
                tail = new_node; } }

    cin >> data;
    cin >> position;

    head = insertAtPosition(head, position, data);

    printList(head);

    return 0;
}
