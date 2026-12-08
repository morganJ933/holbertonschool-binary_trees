#include "binary_trees.h"

/**
 * binary_tree_leaves - Compte les feuilles d'un arbre binaire
 * @tree: Pointeur vers la racine de l'arbre à parcourir
 *
 * Return: Nombre de feuilles, ou 0 si tree vaut NULL
 */
size_t binary_tree_leaves(const binary_tree_t *tree)
{
	size_t left_leaves;
	size_t right_leaves;

	if (tree == NULL)
		return (0);

	if (tree->left == NULL && tree->right == NULL)
		return (1);

	left_leaves = binary_tree_leaves(tree->left);
	right_leaves = binary_tree_leaves(tree->right);

	return (left_leaves + right_leaves);
}
