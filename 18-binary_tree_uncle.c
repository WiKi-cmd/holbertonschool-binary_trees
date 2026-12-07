#include "binary_trees.h"

/**
* binary_tree_uncle - finds the uncle of a node
* @node: node we want the uncle of
*
* Return: pointer to uncle node or NULL if node or parent NULL or no uncle
*/
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *temp;

	if (!node || !node->parent || !node->parent->parent)
		return (NULL);
	temp = node->parent->parent;
	if (temp->left && temp->left != node->parent)
		return (temp->left);
	if (temp->right && temp->right != node->parent)
		return (temp->right);
	return (NULL);
}
