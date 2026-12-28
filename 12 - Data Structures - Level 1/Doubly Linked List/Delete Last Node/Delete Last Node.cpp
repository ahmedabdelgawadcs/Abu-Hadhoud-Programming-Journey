#include <iostream>
using namespace std;

struct Node {
	Node* prev;
	int data;
	Node* next;
};

void insert_at_end(Node*& head, int val) {
	Node* new_node = new Node;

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

	new_node->data = val;
	new_node->next = NULL;
}

void delete_last(Node*& head) {
	/*
		1- Traverse the list to find the last node.
		2- Set the next pointer of the second-to-last node to NULL.
		3- Delete the last node.
	*/
	
	if (head == NULL)
		return;

	Node* temp = head;

	while (temp->next != NULL)
		temp = temp->next;

	if (temp->prev != NULL)
		temp->prev->next = NULL;
	else
		head = NULL;

	delete temp;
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

	for (int i = 0; i < 5; i++)
		insert_at_end(head, i + 1);

	cout << "Linked List Content:" << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	cout << '\n' << endl;

	delete_last(head);

	cout << "Linked List Content after delete:" << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	system("pause > 0");

	return 0;
}