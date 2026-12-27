#include <iostream>
using namespace std;

// Creating a node
struct Node {
	Node* prev;
	int data;
	Node* next;
};

int main() {
	Node* head;

	Node* node1 = new Node;
	node1->data = 1;
	node1->prev = NULL;


	Node* node2 = new Node;
	node2->prev = node1;
	node2->data = 2;

	node1->next = node2;

	Node* node3 = new Node;
	node3->prev = node2;
	node3->data = 3;
	node3->next = NULL;

	node2->next = node3;

	// print the linked list values
	head = node1;
	
	while (head != NULL) {
		cout << head->data << ' ';
		head = head->next;
	}

	system("pause > 0");

	return 0;
}