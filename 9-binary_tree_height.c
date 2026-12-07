#include "binary_trees.h"

/**
* binary_tree_height - measures the height of a binary tree
* @tree: pointer to the root node of the tree to measure the height
*
* Return: height of the binary tree or 0 if tree is NULL
*/
size_t binary_tree_height(const binary_tree_t *tree)
{
	size_t height_r = 0;
	size_t height_l = 0;

	if (!tree)
		return (0);
	if (tree->left)
	{
		height_l += 1;
		height_l += binary_tree_height(tree->left);
	}
	if (tree->right)
	{
		height_r += 1;
		height_r += binary_tree_height(tree->right);
	}
	if (height_l <= height_r)
		return (height_r);
	else
		return (height_l);
}
