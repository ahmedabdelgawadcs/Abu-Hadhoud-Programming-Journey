#include <iostream>
using namespace std;

struct Node {
	Node* prev;
	int data;
	Node* next;
};

void insert_at_end(Node*& head, int val) {
	/*
		1- Create a new node with the desired value.
		2- Traverse the list to find the last node.
		3- Set the next pointer of the last node to the new node.
		4- Set the previous pointer of the new node to the last node.
	*/
	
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

	cout << "Linked List Content: " << endl;
	print_list(head);
	cout << '\n' << endl;

	print_list_details(head);

	system("pause > 0");

	return 0;
}