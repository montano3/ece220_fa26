#include <stdio.h>
#include <stdlib.h>

typedef struct nodeStruct Node;
struct nodeStruct{
	int data;
	Node *next;
};

/* given: build a list from an array, print it, free it */
Node *make_list(const int *a, int n){
	if(n == 0) return NULL;
	Node *node = (Node *)malloc(sizeof(Node));
	if(node == NULL) return NULL;
	node->data = a[0];
	node->next = make_list(a + 1, n - 1);
	return node;
}

void print_list(Node *head){
	for(; head != NULL; head = head->next)
		printf("%d -> ", head->data);
	printf("NULL\n");
}

void delete_list(Node *head){
	while(head != NULL){
		Node *next = head->next;
		free(head);
		head = next;
	}
}

Node *mergeList(Node *L1, Node *L2){
	/* base cases: either L1 or L2 is NULL */
	if (L1 == NULL) return L2;
	if (L2 == NULL) return L1;

	/* recursive cases:
	   (1) if data of Node L1 is less than that of L2
	   (2) otherwise */
	if (L1->data < L2->data){
		L1->next = mergeList(L1->next,L2);
		return L1;
	}
	L2->next = mergeList(L1,L2->next);
	return L2;
}

int main(){
	int a[] = {1, 3, 5}, b[] = {5, 7, 8};
	Node *L1 = make_list(a, 3), *L2 = make_list(b, 3);
	printf("L1: ");  print_list(L1);
	printf("L2: ");  print_list(L2);
	Node *merged = mergeList(L1, L2);
	printf("merged: ");  print_list(merged);
	delete_list(merged);	/* the merged list owns every node of L1 and L2 */
	return 0;
}
