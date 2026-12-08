#include <stdlib.h>
#include "binary_trees.h"

/**
 * binary_tree_delete - Libère tous les nœuds d'un arbre binaire
 * @tree: Pointeur vers la racine de l'arbre à supprimer
 */
void binary_tree_delete(binary_tree_t *tree)
{
	if (tree == NULL)
		return;

	binary_tree_delete(tree->left);
	binary_tree_delete(tree->right);
	free(tree);
}
