#include "binary_trees.h"

/**
* binary_tree_is_leaf - checks if node is a leaf
* @node: node we check
*
* Return: 1 if node is leaf or 0 otherwise or if node is NULL
*/
int binary_tree_is_leaf(const binary_tree_t *node)
{
	if (node == NULL)
		return (0);
	if (!node->left && !node->right)
		return (1);
	return (0);
}
