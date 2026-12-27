#include <iostream>
using namespace std;

struct Node {
	Node* prev;
	int data;
	Node* next;
};

void insert_at_end(Node*& head, int val) {
	Node* new_node = new Node;

	new_node->data = val;

	if (head == NULL) {
		new_node->prev = head;
		head = new_node;
	}
	else {
		Node* current = head;

		while (current->next != NULL)
			current = current->next;

		current->next = new_node;
		new_node->prev = current;
	}

	new_node->next = NULL;
}

Node* find_node(int data, Node* head) {
	while (head != NULL) {
		if (head->data == data)
			return head;

		head = head->next;
	}

	return NULL;
}

void delete_node(Node*& node, Node*& head) {
	/*
		1-Set the next pointer of the previous node to the next pointer of the current node.
		2-Set the previous pointer of the next node to the previous pointer of the current node.
		3-Delete the current node.
	*/
	
	if (head == NULL || node == NULL)
		return;

	if (node == head)
		head = node->next;
	
	if (node->next != NULL)
		node->next->prev = node->prev;

	if (node->prev != NULL)
		node->prev->next = node->next;

	delete node;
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

	insert_at_end(head, 1);
	insert_at_end(head, 2);
	insert_at_end(head, 3);
	insert_at_end(head, 4);
	insert_at_end(head, 5);

	cout << "Linked List Content:" << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	// Traverse the list to find the node to be deleted.
	Node* node = find_node(3, head);

	delete_node(node, head);

	cout << "\nLinked List Content after delete:" << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	system("pause > 0");

	return 0;
}