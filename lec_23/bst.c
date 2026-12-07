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

void insert(node **pptr, int new_data){
    if(*pptr == NULL){
        *pptr = new_node(new_data);
        return;
    }
    if(new_data == (*pptr)->data)
        return;                      /* values are unique */
    if(new_data < (*pptr)->data)
        insert(&(*pptr)->left, new_data);
    else
        insert(&(*pptr)->right, new_data);
}

void preorder(node *root){
    if (root==NULL) return;
    printf("%d, ",root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(node *root){
    if (root==NULL) return;
    inorder(root->left);
    printf("%d, ",root->data);
    inorder(root->right);
}

void postorder(node *root){
    if (root==NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d, ",root->data);
}

node *search(node *root, int data){

    if (root == NULL) return NULL; // Base 1
    if (root->data == data) return root; // Base 2

    if (data < root->data)
	    return search(root->left, data);
    else
	    return search(root->right, data);

}

node *find_min(node *root){
    if (root == NULL) return NULL; // Base 1
    if (root->left == NULL) return root; // Base 2
    return find_min(root->left);
}

node *find_max(node *root){
    if (root == NULL) return NULL; // Base 1
    if (root->right == NULL) return root; // Base 2
    return find_max(root->right);
}

int leaf_count(node *root){
    if (root == NULL) return 0; // Base 1
    int count = leaf_count(root->left) + leaf_count(root->right);
    if (!count)
	    return 1;
    return count;
}

int height(node *root){
    if (root == NULL) return -1; // Base 1
    int l = height(root->left);
    int r = height(root->right);
    int max = l < r ? r : l;
    return 1+max;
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
    int values[9] = {50, 30, 70, 20, 40, 35, 45, 60, 80};
    node *p;
    int i;

    for(i = 0; i < 9; i++)
        insert(&root, values[i]);

    printf("height:     %d\n", height(root));
    printf("leaf count: %d\n", leaf_count(root));
    printf("pre-order:  ");  preorder(root);   printf("\n");
    printf("in-order:   ");  inorder(root);    printf("\n");
    printf("post-order: ");  postorder(root);  printf("\n");

    p = search(root, 60);
    printf("search 60:  %s\n", p ? "found" : "not found");
    p = search(root, 55);
    printf("search 55:  %s\n", p ? "found" : "not found");
    p = find_min(root);
    printf("min:        %d\n", p ? p->data : -1);
    p = find_max(root);
    printf("max:        %d\n", p ? p->data : -1);
    printf("empty tree: height %d, min %s\n", height(NULL),
           find_min(NULL) ? "?" : "NULL");

    free_tree(root);
    return 0;
}
