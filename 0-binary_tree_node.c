#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_node - Crée un nœud d'arbre binaire
 * @parent: Pointeur vers le parent du nouveau nœud
 * @value: Valeur à stocker dans le nouveau nœud
 *
 * Return: Pointeur vers le nouveau nœud, ou NULL si l'allocation échoue
 */
binary_tree_t *binary_tree_node(binary_tree_t *parent, int value)
{
	binary_tree_t *node;

	node = malloc(sizeof(*node));
	if (node == NULL)
		return (NULL);

	node->n = value;
	node->parent = parent;
	node->left = NULL;
	node->right = NULL;

	return (node);
}
 