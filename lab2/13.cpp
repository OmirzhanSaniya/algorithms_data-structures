#include <iostream>

using namespace std;

struct Node{

    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {} };

void append(Node*& head, int data){
    if (!head){
        head = new Node(data);
        return; }

    Node* temp = head;
    while(temp->next){
        temp = temp->next; }

    temp->next = new Node(data); }

void deleteEverySecond(Node*& head){
    if(!head) return;
    Node* current = head;
    while(current && current->next){
        Node* temp = current->next;
        current->next = temp->next;
        delete temp;
        current = current->next; } }

void printList(Node* head){
    while(head){
        cout << head->data << " ";
        head = head->next; }
    cout << endl; }

int main(){

    int n;
    cin >> n;
    Node* head = NULL;
    for (int i = 0; i < n; ++i) {
        int value;
        cin >> value;
        append(head, value); }

    deleteEverySecond(head);
    printList(head);

    return 0;
}