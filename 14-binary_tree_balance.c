#include "binary_trees.h"

/**
 * subtree_height - Mesure la hauteur d'un sous-arbre en nœuds
 * @tree: Pointeur vers la racine du sous-arbre
 *
 * Return: Nombre de nœuds sur le plus long chemin, ou 0 si l'arbre est vide
 */
static int subtree_height(const binary_tree_t *tree)
{
	int left_height;
	int right_height;

	if (tree == NULL)
		return (0);

	left_height = subtree_height(tree->left);
	right_height = subtree_height(tree->right);

	if (left_height > right_height)
		return (1 + left_height);

	return (1 + right_height);
}

/**
 * binary_tree_balance - Calcule le facteur d'équilibre d'un nœud
 * @tree: Pointeur vers le nœud à mesurer
 *
 * Return: Hauteur gauche moins hauteur droite, ou 0 si tree vaut NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return (subtree_height(tree->left) - subtree_height(tree->right));
}
