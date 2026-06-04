#include <iostream>
#include <string>
#include <vector>

using namespace std;

class Node{
public:
    string data;
    Node* next;

    Node(string data) {
        this->data = data;
        this->next = NULL; } };

class LinkedList{
private:
    Node* head;
    int size;

public:
    LinkedList() {
        head = NULL;
        size = 0; }

    void insert(string data){
        if (head == NULL) {
            head = new Node(data);
            size++;
        } else if (head->data != data) {
            Node* new_node = new Node(data);
            new_node->next = head;
            head = new_node;
            size++; } }

    vector<string> display_lifo(){
        vector<string> elements;
        Node* current = head;

        while (current != NULL) {
            elements.push_back(current->data);
            current = current->next; }

        return elements; }

    int total_elements(){
        return size; } };

int main(){

    LinkedList ll;
    int n;
    cin >> n;

    for(int i = 0; i < n; i++){
        string student;
        cin >> student;
        ll.insert(student); }

    cout << "All in all: " << ll.total_elements() << endl;
    cout << "Students:" << endl;
    vector<string> students = ll.display_lifo();

    for (vector<string>::iterator it = students.begin(); it != students.end(); ++it) {
        cout << *it << endl; }

    return 0;
}