#include <iostream>

struct Node {
	int value;
	Node* next;
};

void test(int &x, int &z) {
	x = x ^ z;
	z = x ^ z;
	x = x ^ z;
}

int reference() {
	int x = 0;
	int z = 6;
	int f = 10;
	char y = 'a';
	std::string c = "hello";
	
	test(x, z);
	test(x, f);

	std::cout << x << "\n";
	std::cout << z << "\n";
	std::cout << f << "\n";


	return 0;
}

void insert_new(Node*& head, int value) {
	Node* middle = new Node();
	middle->value = value;
	middle->next = head;
	head = middle;
}


int main() {
	Node* head = new Node();
	Node* tail = new Node();

	head->value = 5;
	head->next = tail;

	tail->value = 10;
	tail->next = nullptr;

	insert_new(tail, 6);
	insert_new(tail, 7);
	insert_new(tail, 8);
	insert_new(tail, 9);

	return 0;
}

