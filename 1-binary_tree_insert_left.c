#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_left - Insère un nœud à gauche d'un parent
 * @parent: Pointeur vers le nœud parent
 * @value: Valeur à stocker dans le nouveau nœud
 *
 * Return: Pointeur vers le nouveau nœud, ou NULL en cas d'échec
 */
binary_tree_t *binary_tree_insert_left(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	node->left = parent->left;
	if (node->left != NULL)
		node->left->parent = node;

	parent->left = node;

	return (node);
}
