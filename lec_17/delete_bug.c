#include <stdio.h>
#include <stdlib.h>

typedef struct studentStruct Node;
struct studentStruct{ int UIN; float GPA; Node *next; };

void push(Node **list, int new_UIN, float new_GPA){
	Node *node = (Node *)malloc(sizeof(Node));
	if(node == NULL) return;
	node->UIN = new_UIN;
	node->GPA = new_GPA;
	node->next = *list;
	*list = node;               /* push on the front */
}

void delete_list(Node *head){
	if(head != NULL){
		Node *temp = head;
		free(temp);
		delete_list(head->next);
	}
}

int main(void){
	Node *list = NULL;
	push(&list, 3, 3.0f); push(&list, 2, 3.5f); push(&list, 1, 4.0f);   /* 1 -> 2 -> 3 */
	delete_list(list);
	printf("done\n");
	return 0;
}
