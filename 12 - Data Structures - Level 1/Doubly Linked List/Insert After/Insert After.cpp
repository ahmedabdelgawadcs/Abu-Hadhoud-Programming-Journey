#include <iostream>
using namespace std;

struct Node {
	Node* prev;
	int data;
	Node* next;
};

void insert_at_beginning(Node*& head, int val) {
	Node* new_node = new Node;

	new_node->prev = NULL;
	new_node->data = val;
	new_node->next = head;

	if (head != NULL)
		head->prev = new_node;

	head = new_node;
}

Node* find_node(Node* head, int val) {
	while (head != NULL) {
		if (head->data == val)
			return head;

		head = head->next;
	}

	return NULL;
}

void insert_after(Node*& node, int val) {
	/*
		1- Create a new node with the desired value.
		2- Set the next pointer of the new node to the next node of the current node.
		3- Set the previous pointer of the new node to the current node.
		4- Set the next pointer of the current node to the new node.
		5- Set the previous pointer of the next node to the new node(if it exists).
	*/
	
	if (node == NULL)
		return;

	Node* new_node = new Node;

	new_node->prev = node;
	new_node->data = val;
	new_node->next = node->next;

	if (node->next != NULL)
		node->next->prev = new_node;

	node->next = new_node;
}

void print_list(Node* head) {
	cout << "NULL <--> ";
	
	while (head != NULL) {
		cout << head->data << " <--> ";
		head = head->next;
	}

	cout << "NULL";
}

void print_list_details(Node* head) {
	while (head != NULL) {
		if (head->prev == NULL)
			cout << "NULL";
		else
			cout << head->prev->data;

		cout << " <--> " << head->data << " <--> ";

		if (head->next == NULL)
			cout << "NULL";
		else
			cout << head->next->data;

		cout << '\n';

		head = head->next;
	}
}

int main() {
	Node* head = NULL;

	insert_at_beginning(head, 1);
	insert_at_beginning(head, 3);

	cout << "Linked List Content:" << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	Node* node = find_node(head, 3);

	insert_after(node, 2);

	cout << "\nLined List Content after insert_after" << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	system("pause > 0");

	return 0;
}