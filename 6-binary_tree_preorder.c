#include <stddef.h>
#include "binary_trees.h"

/**
 * binary_tree_preorder - Parcourt un arbre binaire en préordre
 * @tree: Pointeur vers la racine de l'arbre à parcourir
 * @func: Fonction à appeler avec la valeur de chaque nœud
 */
void binary_tree_preorder(const binary_tree_t *tree, void (*func)(int))
{
	if (tree == NULL || func == NULL)
		return;

	func(tree->n);
	binary_tree_preorder(tree->left, func);
	binary_tree_preorder(tree->right, func);
}
