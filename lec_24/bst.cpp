#include <iostream>
#include "bst.hpp"

template <class T>
bst<T>::bst(){
	root = NULL;
}

template <class T>
bst<T>::~bst(){
	cout<<"delete a binary search tree "<<endl;
	delete_tree(root);
}

template <class T>
void bst<T>::insert(T data){
	//if tree is empty, insert new node at root	
	if(root == NULL){
		root = new node<T>;
		root->data = data;
		root->left = root->right = NULL;
		return;
	}
	//otherwise, call insert(data, root);
	else
		insert(data, root);
}

template <class T>
node<T> * bst<T>::search(T data){
	if (root == NULL || root->data == data)
		return root;
	else
		return search(data, root);
}

template <class T>
void bst<T>::inorder(){
	if (root == NULL)
		cout<<"empty tree"<<endl;
	else{//use a vector to store traversal sequence
		cout<<"inorder traversal of this binary search tree"<<endl;
		vector<T> v;
		inorder(root, v);
		for(auto it=v.begin(); it!=v.end(); it++){
			cout<<"node:"<<*it<<endl;
		}
	}
}

template <class T>
int bst<T>::countnodes(){
	if (root == NULL)
		return 0;
	else
		return countnodes(root);
}

template <class T>
void bst<T>::delete_tree(node<T> *root){
	if(root != NULL){
		delete_tree(root->left);
		delete_tree(root->right);
		cout<<"node deleted: "<<root->data<<endl;
		delete root;
	}
}

template <class T>
void bst<T>::insert(T data, node<T> *root){
	//if data already exist in tree, return out
	if (data == root->data)
		return;

	//otherwise, find the right place to insert this node
	if (data < root->data)
	{
		// left sub tree
		if (root->left == NULL)
		{
			root->left = new node<T>;
			root->left->data = data;
			root->left->left = root->left->right = NULL;
		}
		else
			insert(data, root->left);

	}
	else{
		// right sub tree
		if (root->right == NULL)
		{
			root->right = new node<T>;
			root->right->data = data;
			root->right->left = root->right->right = NULL;
		}
		else
			insert(data, root->right);
	}

}

template <class T>
node<T> * bst<T>::search(T data, node<T> *root){
	if (root == NULL) // base 1
		return NULL;
	if (data == root->data) // base 2
		return root;

	if (data < root->data)
		return search(data, root->left);
	else
		return search(data, root->right);


	return NULL; //TODO: remove once the function is written
}

template <class T>
void bst<T>::inorder(node<T> *root, vector<T> &v){
	if (root == NULL)
		return;

	inorder(root->left, v);
	v.push_back(root->data);
	inorder(root->right, v);
}

template <class T>
int bst<T>::countnodes(node<T> *root){
	if (root == NULL)
		return 0;
	else
		return 1 + countnodes(root->left) + countnodes(root->right);
}

template class bst<int>;
