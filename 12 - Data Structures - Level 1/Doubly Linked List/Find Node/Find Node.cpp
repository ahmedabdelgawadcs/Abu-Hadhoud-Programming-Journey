#include <iostream>
using namespace std;

struct Node {
	Node* prev;
	int data;
	Node* next;
};

void inseert_at_beginning(Node*& head, int val) {
	Node* node = new Node;

	node->prev = NULL;
	node->data = val;
	node->next = head;

	if (head != NULL)
		head->prev = node;

	head = node;
}

Node* find_node(Node* head, int data) {
	while (head != NULL) {
		if (head->data == data)
			return head;
		
		head = head->next;
	}

	return NULL;
}

void print_list(Node* head) {
	cout << "NULL <--> ";

	while (head != NULL) {
		cout << head->data << " <--> ";
		head = head->next;
	}

	cout << "NULL";
}

int main() {
	Node* head = NULL;

	inseert_at_beginning(head, 1);
	inseert_at_beginning(head, 2);
	inseert_at_beginning(head, 3);
	inseert_at_beginning(head, 4);
	inseert_at_beginning(head, 5);

	Node* node = find_node(head, 2);

	cout << "Linked List Content:" << endl;
	print_list(head);

	cout << '\n';

	if (node != NULL)
		cout << "Node Found :-)" << endl;
	else
		cout << "Node Is not found :-(" << endl;


	system("pause > 0");

	return 0;
}