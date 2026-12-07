#include <stdio.h>
#include <stdlib.h>

typedef struct nodeStruct node;
struct nodeStruct{
	int data;
	node *next;
};

node *top;	/* global variable, init to NULL in main */

/* push a new node to stack */
void push(int new_data){
	/* allocate a node for new_data, link it in front of top, update top */
	node *new_node = (node *)malloc(sizeof(node));
	if (new_node == NULL) return;
	new_node->data = new_data;
	new_node->next = top;
	top = new_node;
}

/* return data of the node pop from stack (-1 if the stack is empty) */
int pop(){
	/* empty stack -> return -1; otherwise save top's data, move top down, free the old top */
	if (top == NULL) return -1;
	int value = top->data;
	node *cur = top;
	top = top->next;
	free(cur);
	return value;
}

void print_stack(){
	printf("top -> ");
	for(node *current = top; current != NULL; current = current->next)
		printf("%d -> ", current->data);
	printf("NULL\n");
}

int main(){
	top = NULL;
	push(1);
	push(3);
	push(5);
	print_stack();
	printf("pop: %d\n", pop());
	print_stack();
	printf("pop: %d\n", pop());
	printf("pop: %d\n", pop());
	printf("pop: %d (empty)\n", pop());
	print_stack();
	return 0;
}
