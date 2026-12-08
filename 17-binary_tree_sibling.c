#include "binary_trees.h"

/**
 * binary_tree_sibling - Trouve le frère d'un nœud
 * @node: Pointeur vers le nœud à examiner
 *
 * Return: Pointeur vers le frère du nœud, ou NULL s'il est absent
 */
binary_tree_t *binary_tree_sibling(binary_tree_t *node)
{
	binary_tree_t *parent;

	if (node == NULL || node->parent == NULL)
		return (NULL);

	parent = node->parent;

	if (parent->left == node)
		return (parent->right);

	if (parent->right == node)
		return (parent->left);

	return (NULL);
}
