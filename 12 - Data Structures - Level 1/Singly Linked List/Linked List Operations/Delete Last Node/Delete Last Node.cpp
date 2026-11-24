#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
};

void insert_at_end(Node*& head, int val) {
	Node* new_node = new Node;

	new_node->data = val;
	new_node->next = NULL;

	if (head == NULL)
		head = new_node;
	else {
		Node* temp = head;

		while (temp->next != NULL)
			temp = temp->next;

		temp->next = new_node;
	}
}

void delete_last_node(Node*& head) {
	if (head == NULL)
		return;
		
	if (head->next == NULL) {
		delete head;

		head = NULL;

		return;
	}

	Node* temp = head;

	while (temp->next->next != NULL)
		temp = temp->next;

	Node* last_node = temp->next;

	delete last_node;

	temp->next = NULL;
}

void print_list(Node* head) {
	while (head != NULL) {
		cout << head->data << ' ';

		head = head->next;
	}
}

int main() {
	Node* head = NULL;

	for (short i = 1; i <= 6; i++)
		insert_at_end(head, i);

	print_list(head);

	delete_last_node(head);
	delete_last_node(head);

	cout << '\n';
	print_list(head);

	system("pause > 0");

	return 0;
}