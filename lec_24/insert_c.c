#include <stdio.h>
#include <stdlib.h>

typedef struct btNode node;
struct btNode{
    int data;
    node *left;
    node *right;
};

node *new_node(int new_data){
    node *nn = (node *)malloc(sizeof(node));
    nn->data = new_data;
    nn->left = nn->right = NULL;
    return nn;
}

void insert(node **pptr, int new_data){ /* pptr is a ptr to root ptr */
    /* base case - found the right place to insert the new node */
    if (*pptr == NULL){
	*pptr = new_node(new_data);
	return;
    }



    /* recursive cases - traverse either to the left or right subtree */
    if (new_data == (*pptr)->data)
	    return;
    if (new_data < (*pptr)->data)
	    insert(&(*pptr)->left, new_data);
    else
	    insert(&(*pptr)->right, new_data);

}

void preorder(node *root){
    if(root == NULL)
        return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void free_tree(node *root){
    if(root == NULL)
        return;
    free_tree(root->left);
    free_tree(root->right);
    free(root);
}

int main(){
    node *root = NULL;
    int values[9] = {50, 30, 70, 20, 40, 60, 80, 35, 45};
    int i;

    for(i = 0; i < 9; i++)
        insert(&root, values[i]);
    printf("pre-order before: ");
    preorder(root);
    printf("\n");

    insert(&root, 36);
    printf("pre-order after:  ");
    preorder(root);
    printf("\n");

    free_tree(root);
    return 0;
}
