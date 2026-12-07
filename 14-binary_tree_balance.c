#include "binary_trees.h"

/**
* binary_tree_h - measures the height of a binary tree
* @tree: pointer to the root node of the tree to measure the height
*
* Return: height of the binary tree or 0 if tree is NULL
*/
static int binary_tree_h(const binary_tree_t *tree)
{
	int height_r = 0;
	int height_l = 0;

	if (!tree)
		return (0);
	if (tree->left)
	{
		height_l += 1;
		height_l += binary_tree_h(tree->left);
	}
	if (tree->right)
	{
		height_r += 1;
		height_r += binary_tree_h(tree->right);
	}
	if (height_l <= height_r)
		return (height_r);
	else
		return (height_l);
}

/**
* binary_tree_balance - measures the balance of a binary tree
* @tree: pointer to the root node of the tree to measure the balance
*
* Return: balance of the binary tree or 0 if tree is NULL
*/
int binary_tree_balance(const binary_tree_t *tree)
{
	int height_l;
	int height_r;

	if (!tree)
		return (0);
	height_l = binary_tree_h(tree->left);
	height_r = binary_tree_h(tree->right);
	if (tree->left)
		height_l += 1;
	if (tree->right)
		height_r += 1;
	return (height_l - height_r);
}
