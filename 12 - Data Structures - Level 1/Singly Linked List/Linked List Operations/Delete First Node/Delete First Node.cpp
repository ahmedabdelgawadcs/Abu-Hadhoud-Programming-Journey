#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
};

void delete_first_node(Node*& head) {
	Node* first = head;

	head = head->next;
	
	delete first;
}

void insert_at_end(Node*& head, int val) {
	Node* new_node = new Node;

	new_node->data = val;
	new_node->next = NULL;			

	if (head == NULL)
		head = new_node;
	else {
		Node* last = head;
		
		while (last->next != NULL)
			last = last->next;
		
		last->next = new_node;
	}
}

void print_list(Node* head) {
	while (head != NULL) {
		cout << head->data << ' ';

		head = head->next;
	}
}

int main() {
	Node* head = NULL;

	for (int i = 1; i <= 6; i++)
		insert_at_end(head, i);

	print_list(head);
	cout << '\n';

	delete_first_node(head);
	
	print_list(head);

	system("pause > 0");

	return 0;
}