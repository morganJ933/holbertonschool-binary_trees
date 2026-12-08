#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_insert_right - Insère un nœud à droite d'un parent
 * @parent: Pointeur vers le nœud parent
 * @value: Valeur à stocker dans le nouveau nœud
 *
 * Return: Pointeur vers le nouveau nœud, ou NULL en cas d'échec
 */
binary_tree_t *binary_tree_insert_right(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	if (parent == NULL)
		return (NULL);

	node = binary_tree_node(parent, value);
	if (node == NULL)
		return (NULL);

	node->right = parent->right;
	if (node->right != NULL)
		node->right->parent = node;

	parent->right = node;

	return (node);
}
