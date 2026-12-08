#include "binary_trees.h"

/**
 * binary_tree_depth - Mesure la profondeur d'un nœud
 * @tree: Pointeur vers le nœud à mesurer
 *
 * Return: Profondeur du nœud, ou 0 si tree vaut NULL
 */
size_t binary_tree_depth(const binary_tree_t *tree)
{
	size_t depth = 0;

	while (tree != NULL && tree->parent != NULL)
	{
		tree = tree->parent;
		depth++;
	}

	return (depth);
}
