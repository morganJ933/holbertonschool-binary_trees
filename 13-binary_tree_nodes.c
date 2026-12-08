#include "binary_trees.h"

/**
 * binary_tree_nodes - Compte les nœuds internes d'un arbre binaire
 * @tree: Pointeur vers la racine de l'arbre à parcourir
 *
 * Return: Nombre de nœuds ayant au moins un enfant
 */
size_t binary_tree_nodes(const binary_tree_t *tree)
{
	size_t left_nodes;
	size_t right_nodes;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (0);

	left_nodes = binary_tree_nodes(tree->left);
	right_nodes = binary_tree_nodes(tree->right);

	return (1 + left_nodes + right_nodes);
}
