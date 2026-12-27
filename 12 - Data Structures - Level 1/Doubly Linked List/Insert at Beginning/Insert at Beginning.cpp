#include <iostream>
using namespace std;

struct Node {
	Node* prev;
	int data;
	Node* next;
};

void insert_at_beginning(Node*& head, int val) {
	/*
		1- Create a new node with the desired value.
		2- Set the next pointer of the new node to the current head of the list.
		3- Set the previous pointer of the current head to the new node.
		4- Set the new node as the new head of the list.
	*/
	
	Node* new_node = new Node;

	new_node->prev = NULL;
	new_node->data = val;
	new_node->next = head;

	if (head != NULL)
		head->prev = new_node;
	
	head = new_node;
}

void display_list(Node* head) {
	cout << "NULL <--> ";

	while (head != NULL) {
		cout << head->data << " <--> ";
		head = head->next;
	}

	cout << "NULL" << endl;
}

void print_list_details(Node* head) {
	while (head != NULL) {
		if (head->prev == NULL)
			cout << "NULL";
		else cout << head->prev->data;

		cout << " <--> " << head->data << " <--> ";

		if (head->next == NULL)
			cout << "NULL";
		else cout << head->next->data;

		cout << '\n';

		head = head->next;
	}
}

int main() {
	Node* head = NULL;

	insert_at_beginning(head, 1);
	insert_at_beginning(head, 2);
	insert_at_beginning(head, 3);
	insert_at_beginning(head, 4);
	insert_at_beginning(head, 5);


	display_list(head);

	cout << '\n';

	print_list_details(head);

	system("pause > 0");

	return 0;
}