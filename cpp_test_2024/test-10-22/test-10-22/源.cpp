#include<iostream>
using namespace std;

struct node
{
	int data;
	node* left;
	node* right;
};

int main()
{
	node* root = new node;
	if (root->left == NULL)
	{
		cout << "×óÎª¿Õ";
	}
	return 0;
}