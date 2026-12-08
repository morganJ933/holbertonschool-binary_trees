#include "binary_trees.h"

/**
 * binary_tree_uncle - Trouve l'oncle d'un nœud
 * @node: Pointeur vers le nœud à examiner
 *
 * Return: Pointeur vers l'oncle du nœud, ou NULL s'il est absent
 */
binary_tree_t *binary_tree_uncle(binary_tree_t *node)
{
	binary_tree_t *parent;
	binary_tree_t *grandparent;

	if (node == NULL || node->parent == NULL)
		return (NULL);

	parent = node->parent;
	grandparent = parent->parent;

	if (grandparent == NULL)
		return (NULL);

	if (grandparent->left == parent)
		return (grandparent->right);

	if (grandparent->right == parent)
		return (grandparent->left);

	return (NULL);
}
