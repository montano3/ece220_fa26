#include <stdio.h>
#include <stdlib.h>

typedef struct studentStruct Node;
struct studentStruct{ int UIN; float GPA; Node *next; };

void print_list(Node *head){
	for(; head != NULL; head = head->next)
		printf("%d(%.2f) -> ", head->UIN, head->GPA);
	printf("NULL\n");
}

/* takes a COPY of main's head: changing list does not change head */
void add_node_single(Node *list, int new_UIN, float new_GPA){
	if(list == NULL || list->UIN > new_UIN){
		Node *node = (Node *)malloc(sizeof(Node));
		if(node == NULL) return;
		node->UIN = new_UIN;  node->GPA = new_GPA;
		node->next = list;
		list = node;                    /* only the local copy changes */
		return;
	}
	if(list->UIN == new_UIN) return;
	add_node_single(list->next, new_UIN, new_GPA);
}

/* takes the ADDRESS of main's head: *list = node changes head itself */
void add_node(Node **list, int new_UIN, float new_GPA){
	if(*list == NULL || (*list)->UIN > new_UIN){
		Node *node = (Node *)malloc(sizeof(Node));
		if(node == NULL) return;
		node->UIN = new_UIN;  node->GPA = new_GPA;
		node->next = *list;
		*list = node;
		return;
	}
	if((*list)->UIN == new_UIN) return;
	add_node(&(*list)->next, new_UIN, new_GPA);
}

void delete_list(Node *head){
	while(head != NULL){
		Node *next = head->next;
		free(head);
		head = next;
	}
}

int main(){
	/* add new node to a (sorted) linked list in main */
	Node *head;
	head = (Node *)malloc(sizeof(Node));
	if(head == NULL) return 1;
	head->UIN = 12345;
	head->GPA = 4.0;
	head->next = NULL;
	printf("initial: ");
	print_list(head);

	add_node_single(head, 11111, 3.0);
	printf("add_node_single(head, 11111, 3.0):  ");
	print_list(head);

	add_node(&head, 11111, 3.0);
	printf("add_node(&head, 11111, 3.0):        ");
	print_list(head);

	delete_list(head);
	return 0;
}
