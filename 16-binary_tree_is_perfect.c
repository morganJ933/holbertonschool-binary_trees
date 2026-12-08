#include "binary_trees.h"

/**
 * is_perfect_at_depth - Vérifie la structure et la profondeur des feuilles
 * @tree: Pointeur vers un nœud non NULL
 * @remaining: Nombre d'arêtes attendu jusqu'aux feuilles
 *
 * Return: 1 si le sous-arbre respecte les conditions, 0 sinon
 */
static int is_perfect_at_depth(const binary_tree_t *tree, size_t remaining)
{
	if (tree->left == NULL && tree->right == NULL)
		return (remaining == 0);

	if (tree->left == NULL || tree->right == NULL || remaining == 0)
		return (0);

	return (is_perfect_at_depth(tree->left, remaining - 1) &&
		is_perfect_at_depth(tree->right, remaining - 1));
}

/**
 * binary_tree_is_perfect - Vérifie si un arbre binaire est parfait
 * @tree: Pointeur vers la racine de l'arbre à vérifier
 *
 * Return: 1 si l'arbre est parfait, 0 sinon
 */
int binary_tree_is_perfect(const binary_tree_t *tree)
{
	const binary_tree_t *node;
	size_t depth = 0;

	if (tree == NULL)
		return (0);

	node = tree;
	while (node->left != NULL)
	{
		node = node->left;
		depth++;
	}

	return (is_perfect_at_depth(tree, depth));
}
