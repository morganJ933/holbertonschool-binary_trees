#include "binary_trees.h"

/**
 * binary_tree_size - Compte les nœuds d'un arbre binaire
 * @tree: Pointeur vers la racine de l'arbre à mesurer
 *
 * Return: Nombre de nœuds dans l'arbre, ou 0 si tree vaut NULL
 */
size_t binary_tree_size(const binary_tree_t *tree)
{
	size_t left_size;
	size_t right_size;

	if (tree == NULL)
		return (0);

	left_size = binary_tree_size(tree->left);
	right_size = binary_tree_size(tree->right);

	return (1 + left_size + right_size);
}
