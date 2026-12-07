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
* binary_tree_s - measures the size of a binary tree
* @tree: pointer to the root node of the tree to measure the size
*
* Return: size of the binary tree or 0 if tree is NULL
*/
int binary_tree_s(const binary_tree_t *tree)
{
	int size = 1;

	if (!tree)
		return (0);
	if (tree->left)
	{
		size += binary_tree_s(tree->left);
	}
	if (tree->right)
	{
		size += binary_tree_s(tree->right);
	}
	return (size);
}

/**
* binary_tree_is_perfect - checks if a binary tree is perfect
* @tree: pointer to the root node of the tree we check
*
* Return: 1 if perfect otherwise 0 including when tree is NULL
*/
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	int max_nodes = 1;
	int height;
	int i = 0;

	if (!tree)
		return (0);
	height = binary_tree_h(tree);
	while (i <= height)
	{
		max_nodes *= 2;
		i++;
	}
	max_nodes--;
	return (binary_tree_s(tree) == max_nodes);
}
