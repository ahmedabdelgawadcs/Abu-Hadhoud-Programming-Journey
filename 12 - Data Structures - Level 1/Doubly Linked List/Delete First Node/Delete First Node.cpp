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

		new_node->prev = current;
		current->next = new_node;
	}

	new_node->data = val;
	new_node->next = NULL;
}

void delete_first(Node*& head) {
	/*
		1- Store a reference to the head node in a temporary variable.
		2- Update the head pointer to point to the next node in the list.
		3- Set the previous pointer of the new head to NULL.
		4- Delete the temporary reference to the old head node.
	*/
	
	if (head == NULL)
		return;

	Node* temp = head;

	head = head->next;

	if (head != NULL)
		head->prev = NULL;
	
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

	insert_at_end(head, 1);
	insert_at_end(head, 2);
	insert_at_end(head, 3);
	insert_at_end(head, 4);
	insert_at_end(head, 5);

	cout << "Linked List Content:" << endl;
	print_list(head);
	cout << '\n' << endl;
	print_list_details(head);
	cout << "\n\n" << endl;

	delete_first(head);

	cout << "Linked List Content after delete:" << endl;
	print_list(head);
	cout << '\n' << endl;
	print_list_details(head);

	system("pause > 0");

	return 0;

}