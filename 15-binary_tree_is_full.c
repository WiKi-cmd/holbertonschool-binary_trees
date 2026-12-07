#include "binary_trees.h"

/**
* binary_tree_is_full - checks if a binary tree is full
* @tree: pointer to the root node of the tree we check
*
* Return: 1 if full otherwise 0 including when tree is NULL
*/
int binary_tree_is_full(const binary_tree_t *tree)
{
	if (!tree)
		return (0);
	if ((tree->right && !tree->left) || (!tree->right && tree->left))
		return (0);
	if (tree->left)
		if (binary_tree_is_full(tree->left) == 0)
			return (0);
	if (tree->right)
		if (binary_tree_is_full(tree->right) == 0)
			return (0);
	return (1);
}
