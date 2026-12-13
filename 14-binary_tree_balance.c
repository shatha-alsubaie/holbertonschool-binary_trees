#include "binary_trees.h"

/**
 * tree_levels - counts the number of levels of a binary tree
 * @tree: pointer to the root node of the tree
 *
 * Return: number of levels, or 0 if tree is NULL
 */
static size_t tree_levels(const binary_tree_t *tree)
{
	size_t left_l, right_l;

	if (tree == NULL)
		return (0);

	left_l = tree_levels(tree->left);
	right_l = tree_levels(tree->right);

	if (left_l > right_l)
		return (1 + left_l);
	return (1 + right_l);
}

/**
 * binary_tree_balance - measures the balance factor of a binary tree
 * @tree: pointer to the root node of the tree to measure the balance factor
 *
 * Return: balance factor of the tree, or 0 if tree is NULL
 */
int binary_tree_balance(const binary_tree_t *tree)
{
	if (tree == NULL)
		return (0);

	return ((int)tree_levels(tree->left) - (int)tree_levels(tree->right));
}
